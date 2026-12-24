#include "m2c.h"

void *func_0208bc9c(M2C_UNK *, s32);                /* extern */
extern M2C_UNK data_020c7cb8;

typedef struct {
    s32 f0;
    s32 f1;
    s32 f2;
} M2C_S12;

void func_02068fc8(void *arg0, void *arg1) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0                        = func_0208bc9c(&data_020c7cb8, M2C_FIELD(arg1, s32 *, 0x24));
    temp_r0_2                      = temp_r0 + 0xC;
    *(M2C_S12 *) ((s8 *) arg0 + 0) = *(M2C_S12 *) ((s8 *) temp_r0 + 12);
}
