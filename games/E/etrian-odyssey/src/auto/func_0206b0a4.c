#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
    s32 f3;
} M2C_S16;

void func_0206b0a4(void *arg0) {
    void *temp_ip;
    void *temp_r1;

    M2C_FIELD(arg0, s8 *, 0x2C1)     = 0;
    M2C_FIELD(arg0, s8 *, 0x2C0)     = 0;
    temp_r1                          = arg0 + 0x290;
    temp_ip                          = arg0 + 0x2B0;
    *(M2C_S16 *) ((s8 *) arg0 + 688) = *(M2C_S16 *) ((s8 *) arg0 + 656);
}
