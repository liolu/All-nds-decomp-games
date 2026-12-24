/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov174_022354a4();
s64 func_01ff8a30();
void func_01ff86d4();
void func_ov174_02235354(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    s32 *var_r1;
    s32 temp_r0;
    s64 temp_ret;

    func_ov174_022354a4();
    M2C_FIELD(arg0, s8 *, 0x1D2) = 1;
    func_01ff8a30((s32) (((s32) M2C_FIELD(arg0, s32 *, 0x1CC) >> 0xC) << 0x10) >> 4, 0x6488);
    func_01ff86d4(arg1, arg1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C4);
    var_r1  = &sp4;
    sp4     = temp_r0;
    if (temp_r0 <= 0) {
        sp0    = 0 - temp_r0;
        var_r1 = &sp0;
    }
    temp_ret                      = func_01ff8a30(0 - *(M2C_UNK *) arg1, *var_r1);
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) ((s32) (temp_ret >> 0xC));
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
}
