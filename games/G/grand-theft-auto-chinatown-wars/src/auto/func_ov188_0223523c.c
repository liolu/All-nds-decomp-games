/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
M2C_UNK func_020534cc();           /* extern */
extern M2C_UNK data_027e0118;

void func_ov188_0223523c(void *arg0, s32 arg1) {
    M2C_UNK sp24;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x94);
    if ((temp_r1 == 0) || (arg1 == 0)) {
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 1);
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
        }
        if (arg1 != 0) {
            func_020534cc(&sp24, arg0);
            M2C_FIELD(arg0, s32 *, 0x94) =
                func_020078ac(&data_027e0118, func_02004b54(func_02004b6c(), 0x23B), 2, M2C_FIELD(&sp24, s16 *, 0),
                              M2C_FIELD(&sp24, s16 *, 2) + 0x88, 3, 0x10, 0x5F, 1, 0, 0xFFFF, 0, 0);
            func_0200c48c(M2C_FIELD(arg0, s32 *, 0x94), 1);
            func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x94), 1);
        }
    }
}
