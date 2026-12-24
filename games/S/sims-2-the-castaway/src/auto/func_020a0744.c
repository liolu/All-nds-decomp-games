#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
} M2C_S8;

void func_020a0744(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r1;

    temp_r1                       = arg1 + (arg2 * 0x10);
    *(M2C_S8 *) ((s8 *) arg0 + 0) = *(M2C_S8 *) ((s8 *) temp_r1 + 60);
}
