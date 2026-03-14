#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>
#define SIZE_X 6
#define SIZE_Y 6

typedef struct{
    int x;
    int y;
} AGENT;

char world[SIZE_X][SIZE_Y];

void create_world(){

    for(int i = 0; i < SIZE_X; i++){
        for(int j = 0; j < SIZE_Y; j++){
            int floor = rand() % 2;
            if(floor == 0){
                world[i][j] = '.';
            } else if(floor == 1){
                world[i][j] = '*';
            }
        }
    }

}

AGENT create_agent(int x, int y){
    
    AGENT agent;
    agent.x = x;
    agent.y = y;
    return agent;

}

void print_world(AGENT agent){
    for(int j = 0; j < SIZE_Y; j++){
        for(int i = 0; i < SIZE_X; i++){
            if(i == agent.x && j == agent.y)
                printf("O ");
            else
                printf("%c ", world[i][j]);
        }
        printf("\n");
    }
}

void suck(AGENT *agent){
    if(world[agent->x][agent->y] == '*'){
        world[agent->x][agent->y] = '.';
    }
}

void right(AGENT *agent){
    if(agent->x < SIZE_X-1){
        agent->x++;
    }
}

void left(AGENT *agent){
    if(agent->x > 0){
        agent->x--;
    }
}


void down(AGENT *agent){
    if(agent->y < SIZE_Y-1){
        agent->y++;
    }
}

void up(AGENT *agent){
    if(agent->y > 0){
        agent->y--;
    }
}

int all_clean(){
    for(int i = 0; i < SIZE_X; i++){
        for(int j = 0; j < SIZE_Y; j++){
            if(world[i][j] == '*'){
                return 0;
            }
        }
    }
    return 1;
}

void systematic_move(AGENT *agent, int *direction){
    if(*direction == 1){
        
        if(agent->x < SIZE_X-1){
            right(agent);
        } else{
            down(agent);
            *direction = -1;
        }

    } else{

        if(agent->x > 0){
            left(agent);
        } else{
            down(agent);
            *direction = 1;
        }

    }
}

void random_move(AGENT *agent){   
    int direction;

    while(1){
        direction = rand() % 4;
        
        if((direction == 0 && agent->y > 0) ||
            (direction == 1 && agent->y < SIZE_Y-1) ||
            (direction == 2 && agent->x > 0) ||
            (direction == 3 && agent->x < SIZE_X-1)){
                break;
            }

    }
    switch(direction){
        case 0:
            up(agent);
            break;
        case 1:
            down(agent);
            break;
        case 2:
            left(agent);
            break;
        case 3:
            right(agent);
            break;
    }
}

int main(){

    AGENT agent = create_agent(0,0);
    srand(time(NULL));

    create_world();

    int steps = 0;
    int direction = 1;
    while(!all_clean()){
        system("cls");
        steps++;

        printf("-------------------\n");
        if(world[agent.x][agent.y] == '*'){
            suck(&agent);
        } else{
            systematic_move(&agent, &direction);
        }
        print_world(agent);
        printf("-------------------\n");
        Sleep(400);
    }

    printf("STEPS: %d\n", steps);

    return 0;
}