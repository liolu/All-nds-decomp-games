/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov093_0222a188;

void func_ov093_02223524(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x38);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r1 > temp_r2) {
        var_r1 = temp_r1 - temp_r2;
    } else {
        var_r1 = temp_r2 - temp_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a188));
}
