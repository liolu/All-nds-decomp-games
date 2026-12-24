#include "m2c.h"

s32 func_0200e80c();
s32 func_0203bcbc();
void func_020357c0();
void func_020356b4();
extern s16 data_021094f4;
extern M2C_UNK func_02035668;
extern M2C_UNK func_02035698;

void *func_020356f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 *var_r4;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;
    void *temp_r6;

    var_r4 = &data_021094f4;
    var_r1 = 0;
loop_1:
    if (*var_r4 != 0) {
        var_r1 += 1;
        var_r4 = (s16 *) ((s8 *) var_r4 + 0xF0);
        if (var_r1 < 4) {
            goto loop_1;
        }
    }
    if (var_r1 == 4) {
        return NULL;
    }
    temp_r4 = var_r1 * 0xF0;
    temp_r6 = (s8 *) &data_021094f4 + temp_r4;
    func_0200e80c(temp_r6, 0, 0xF0);
    *(s16 *) ((s8 *) &data_021094f4 + temp_r4) = 1;
    temp_r0                                    = func_0203bcbc();
    M2C_FIELD(temp_r6, s32 *, 8)               = temp_r0;
    if (temp_r0 == 0) {
        func_020357c0(temp_r6);
        return NULL;
    }
    M2C_FIELD(temp_r6, s32 *, 0x38)      = arg0;
    M2C_FIELD(temp_r6, s32 *, 0x3C)      = arg1;
    M2C_FIELD(temp_r6, s32 *, 0x40)      = arg2;
    M2C_FIELD(temp_r6, s32 *, 0x44)      = arg3;
    M2C_FIELD(temp_r6, M2C_UNK **, 0x78) = &func_02035668;
    M2C_FIELD(temp_r6, void **, 0x7C)    = temp_r6;
    M2C_FIELD(temp_r6, M2C_UNK **, 0x80) = &func_02035698;
    M2C_FIELD(temp_r6, void **, 0x84)    = temp_r6;
    func_020356b4(temp_r6);
    return temp_r6;
}
