#include "m2c.h"

typedef struct DestructorChain {
    struct DestructorChain *next;
    s32 dtor;
    s32 object;
} DestructorChain;

extern DestructorChain *__global_destructor_chain;

void __register_global_object(s32 object, s32 dtor, DestructorChain *link) {
    link->next                = __global_destructor_chain;
    link->dtor                = dtor;
    link->object              = object;
    __global_destructor_chain = link;
}
