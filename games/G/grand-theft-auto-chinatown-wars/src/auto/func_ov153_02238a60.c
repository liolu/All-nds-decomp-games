/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov153_02234fbc();
void func_ov153_02234fac();
void func_ov153_02235b08();
void func_ov153_02234da0();
void func_ov153_022389ac();
void func_ov153_02238a60(void *arg0, s32 arg1) {
    s32 temp_r7;
    s8 var_r1;
    u8 temp_r4;

    temp_r7                       = arg0 + 0x32C;
    temp_r4                       = *(u8 *) ((s8 *) temp_r7 + arg1);
    M2C_FIELD(arg0, s32 *, 0x33C) = arg1;
    if ((arg1 == M2C_FIELD(arg0, s32 *, 0x33C)) && (M2C_FIELD(arg0, s32 *, 0x2E8) == 1)) {
        if (temp_r4 != 0) {
            func_ov153_02234fbc((s32) (arg0 + 0x2F0));
        } else {
            func_ov153_02234fac((s32) (arg0 + 0x2F0));
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x2E8) == 2) {
        func_ov153_02235b08((s32) (arg0 + 0x2F0));
    }
    var_r1 = 1;
    if ((temp_r4 ^ 1) == 0) {
        var_r1 = 0;
    }
    *(u8 *) ((s8 *) temp_r7 + arg1) = var_r1;
    func_ov153_02234da0((s32) (arg0 + 0x2F0));
    M2C_FIELD(arg0, s8 *, 0x34C) = 1;
    func_ov153_022389ac((s32) arg0, M2C_FIELD(arg0, s32 *, 0x2F0));
}
