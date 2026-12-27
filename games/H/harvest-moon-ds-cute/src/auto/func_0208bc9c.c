#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;
void func_0208bc24(Pair *);

s32 func_0208bc9c(void) {
    Pair p;
    func_0208bc24(&p);
    return p.a;
}
