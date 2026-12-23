/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba54();              /* extern */
M2C_UNK func_01ffda0c();                      /* extern */
M2C_UNK func_02076fc8();                      /* extern */
s32 func_02078ab0();                     /* extern */
M2C_UNK func_02078ac4();            /* extern */
M2C_UNK func_02078c1c();                 /* extern */
s32 func_02078c24();                          /* extern */
M2C_UNK func_0207f028(); /* extern */
M2C_UNK func_020839b4();                 /* extern */
M2C_UNK func_02083a18();                      /* extern */
s32 func_020887c4();                        /* extern */

void func_02037c98(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (M2C_FIELD(arg0, s32 *, 0xC8) + 1);
    if (!(7 & M2C_FIELD(arg0, s32 *, 0xC8)) && (M2C_FIELD(arg0, u8 *, 0xCC) == 0)) {
        func_020839b4(arg0, 1);
    }
    func_02083a18(arg0);
    func_0207f028(arg0 + 0x54, arg0 + 0x2C, 0x1E000, 0x64000, 0x1E000);
    if (M2C_FIELD(arg0, u8 *, 0xCC) != 0) {
        func_02078c1c(arg0 + 0xD0, func_020887c4(M2C_FIELD(arg0, u16 *, 0xB6) << 0xC, 0x249));
        if (M2C_FIELD(arg0, u16 *, 0xB6) == 0) {
            func_02076fc8(arg0);
        }
    } else {
        temp_r0 = func_02078c24(arg0 + 0xD0);
        if (temp_r0 < 0x1000) {
            var_r1 = temp_r0 + 0x11F;
            if (var_r1 > 0x1000) {
                var_r1 = 0x1000;
            }
            func_02078c1c(arg0 + 0xD0, var_r1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x184) = (s32) (M2C_FIELD(arg0, s32 *, 0x184) + 0x800);
    temp_r2                       = func_02078ab0(arg0 + 0xD0, 0) << 0xC;
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0x184);
    if (temp_r1 >= temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x184) = (s32) (temp_r1 - temp_r2);
    }
    func_02078ac4(arg0 + 0xD0, 0, (s32) M2C_FIELD(arg0, s32 *, 0x184) >> 0xC);
    func_01ffda0c(arg0 + 0xD0);
    func_01ffba54(arg0, arg0 + 0x154);
}
