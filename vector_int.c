#include <stdio.h>
#include <stdlib.h>

struct vector
{
    int *data;
    size_t capacity;
    size_t size;
};

void vector_init(struct vector *v)
{
    v->data=NULL;
    v->capacity=v->size=0;
}
void vector_push_back(struct vector *v, int value)
{
    if(v->size>=v->capacity)
    {
        size_t new_capacity=(v->capacity==0)?1:(v->capacity*2);
        int * new_data=realloc(v->data,new_capacity*sizeof(int));
        if(new_data==NULL)
        {
            printf("Memory allocation failed!\n");
            exit(1);
        }
        v->capacity=new_capacity;
        v->data=new_data;
    }
    *(v->data+v->size)=value;
    v->size++;
    
}

int vector_pop_back(struct vector *v)
{
    if(v->size<=0)
    {
        printf("no data existed\n");
        exit(1);
    }
    v->size--;
    return v->data[v->size];
}

void vector_free(struct vector *v)
{
    free(v->data);
    v->data=NULL;
    v->size=v->capacity=0;
}
int main()
{
    struct vector v;
    vector_init(&v);
    vector_push_back(&v,1);
    vector_push_back(&v,2);
    int t=vector_pop_back(&v);
    printf("%d",t);
    vector_free(&v);
}