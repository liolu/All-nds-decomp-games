/* compiler: 1.2/b56 -flag no-opt_propagation */
#include "m2c.h"

typedef struct {
    u8 a;
} S;
void func_02091048(void *, s32, S);
void func_02081f64(s32);

void *func_02090ff8(u8 *arg0) {
    S s;
    S *q;
    s32 v = *(s32 *) (arg0 + 4);

    q    = &s;
    q->a = 0;
    func_02091048(arg0, v, *q);
    if (*(s32 *) arg0 != 0) {
        func_02081f64(*(s32 *) arg0);
    }
    return arg0;
}
