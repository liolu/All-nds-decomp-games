#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;
void func_020991d0(Pair *);

s32 func_02099248(void) {
    Pair p;
    func_020991d0(&p);
    return p.a;
}
