#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;
void func_0209ea40(Pair *);

s32 func_0209ea20(void) {
    Pair p;
    func_0209ea40(&p);
    return p.a;
}
