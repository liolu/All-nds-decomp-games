/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov024_02220e58();                          /* extern */
s32 *func_ov024_022255fc();              /* extern */
M2C_UNK func_ov024_02225e58();              /* extern */
M2C_UNK func_ov024_02225e74();           /* extern */

void func_ov024_02225ddc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r5;

    func_ov024_02225e58(arg0 + 0x60, func_ov024_02220e58());
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x78) + 1;
    M2C_FIELD(arg0, s32 *, 0x78) = temp_r1;
    if (temp_r1 > 1) {
        if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0x70)) {
            M2C_FIELD(arg0, s32 *, 0x70) = temp_r1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x78) == 2) {
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) + 1);
        }
        func_ov024_02225e74(arg0 + 0x4B4, M2C_FIELD(arg0, s32 *, 0x78));
    }
    if (arg1 == 0x1D) {
        var_r5 = 0x5A;
    } else {
        var_r5 = *func_ov024_022255fc(arg0 + 0x440, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x80) = func_ov024_02220e58();
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) (var_r5 + func_ov024_02220e58());
    M2C_FIELD(arg0, s32 *, 0x88) = (s32) (M2C_FIELD(arg0, s32 *, 0x88) + arg2);
}
