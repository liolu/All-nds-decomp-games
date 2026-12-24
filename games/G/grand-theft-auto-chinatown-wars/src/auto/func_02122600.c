/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021115a8();                                /* extern */
M2C_UNK func_021221e4();                 /* extern */
M2C_UNK func_02122af0();                 /* extern */
s32 func_02145504();                  /* extern */
extern M2C_UNK data_02170868;

void func_02122600(void *arg0, void *arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r6;
    u8 temp_r1;

    if (func_02145504(arg2, &data_02170868) != 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_02122af0(arg1, arg2);
    if (var_r6 != 0) {
        temp_r1 = M2C_FIELD(arg1, u8 *, 0x14);
        if (4 & temp_r1) {
            var_r0 = 0x41;
        } else {
            var_r0 = 0x42;
        }
        M2C_FIELD(arg1, u8 *, 0x14)  = (u8) (var_r0 | temp_r1);
        M2C_FIELD(arg1, u8 *, 0x14)  = (u8) (0xF3 & M2C_FIELD(arg1, u8 *, 0x14));
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (func_021115a8() - M2C_FIELD(arg1, s32 *, 0x1C));
        func_021221e4(arg0 + 8, arg1);
        M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, void *, s32), 0x44)(arg0, 0, arg1, M2C_FIELD(arg0, s32 *, 0x48));
    }
}
