/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef3a4();                                /* extern */
M2C_UNK func_020ff588();                 /* extern */
M2C_UNK func_020ffe94();                 /* extern */
s32 func_02123be0();                  /* extern */
extern M2C_UNK data_02152db8;

void func_020ff9a4(void *arg0, void *arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r6;
    u8 temp_r1;

    if (func_02123be0(arg2, &data_02152db8) != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_020ffe94(arg1, arg2);
    if (var_r6 != 0) {
        temp_r1 = M2C_FIELD(arg1, u8 *, 0x14);
        if (4 & temp_r1) {
            var_r0 = 0x41;
        } else {
            var_r0 = 0x42;
        }
        M2C_FIELD(arg1, u8 *, 0x14)  = (u8) (var_r0 | temp_r1);
        M2C_FIELD(arg1, u8 *, 0x14)  = (u8) (0xF3 & M2C_FIELD(arg1, u8 *, 0x14));
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (func_020ef3a4() - M2C_FIELD(arg1, s32 *, 0x1C));
        func_020ff588(arg0 + 8, arg1);
        M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, void *, s32), 0x44)(arg0, 0, arg1, M2C_FIELD(arg0, s32 *, 0x48));
    }
}
