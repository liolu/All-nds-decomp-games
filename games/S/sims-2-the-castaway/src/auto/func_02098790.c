#include "m2c.h"

s32 func_02099124(void *, M2C_UNK);                 /* extern */

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

void *func_02098790(void *arg0, void *arg1, M2C_UNK arg2) {
    *(M2C_S12 *) ((s8 *) arg0 + 0) = *(M2C_S12 *) ((s8 *) arg1 + 0);

    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (0 - func_02099124(arg1, arg2));
    return arg0;
}
