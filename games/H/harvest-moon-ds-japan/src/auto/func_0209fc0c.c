#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;
void func_0209fc2c(Pair *);

s32 func_0209fc0c(void) {
    Pair p;
    func_0209fc2c(&p);
    return p.a;
}
