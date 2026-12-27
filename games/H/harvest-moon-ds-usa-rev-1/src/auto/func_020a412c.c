#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;
void func_020a40b4(Pair *);

s32 func_020a412c(void) {
    Pair p;
    func_020a40b4(&p);
    return p.a;
}
