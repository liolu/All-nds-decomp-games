#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;
void func_020a2ef0(Pair *);

s32 func_020a2eb0(void) {
    Pair p;
    func_020a2ef0(&p);
    return p.b;
}
