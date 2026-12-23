/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b64();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013f9c();                                /* extern */
M2C_UNK func_020144cc();                    /* extern */
M2C_UNK func_02014b44();                    /* extern */
M2C_UNK func_02066028();                 /* extern */
M2C_UNK func_0206a9a4();                      /* extern */
M2C_UNK func_0206ded0();                      /* extern */

void func_02066098(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    func_02011b48();
    func_02011b74();
    func_020144cc(func_02013f9c(), 4);
    func_02011b48();
    func_02014b44(func_02011b64(), 4);
    func_02066028(arg0, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA1EC);
    if (2 & temp_r1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (4 & temp_r1) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            goto block_8;
        }
    } else {
    block_8:
        var_r2 = 1;
        if (!(temp_r1 & 1)) {
            var_r2 = 0;
        }
        if (var_r2 != 0) {
            var_r4 = 0;
            var_r5 = arg0 + 0x20D0;
            do {
                func_0206ded0(var_r5);
                var_r4 += 1;
                var_r5 += 8;
            } while (var_r4 < 0x1D);
            var_r4_2 = 0;
            var_r5_2 = arg0 + 0x21B8;
            do {
                func_0206a9a4(var_r5_2);
                var_r4_2 += 1;
                var_r5_2 += 0x12C;
            } while (var_r4_2 < 6);
            M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 6);
        }
    }
}
