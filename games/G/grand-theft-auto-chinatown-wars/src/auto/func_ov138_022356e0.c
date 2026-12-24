/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_0200c4d0();                    /* extern */
M2C_UNK func_02060b28(); /* extern */
M2C_UNK func_02060c50();         /* extern */
M2C_UNK func_02062254();              /* extern */
s32 func_ov138_022357d0();               /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_027e0118;

void func_ov138_022356e0(void *arg0) {
    void *temp_r4;
    s32 sp28;
    s32 sp24;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, u8 *, 0x1B4) == 0) {
        func_02062254(&data_021e1a48, 0);
        func_02060c50(&data_021e26bc, 0, 3);
        sp24 = 0x5A000;
        sp28 = 0x80000;
        func_02060b28(&data_021e26bc, 0, 0, &sp28, &sp24, 0x6E, 0x33, 0x12, 0, 0);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x84);
        if (func_ov138_022357d0(temp_r4, temp_r5) != 0) {
            temp_r1 = M2C_FIELD(temp_r4, s32 *, 0xAC);
            if (temp_r1 != 0) {
                func_02007ac4(&data_027e0118, temp_r1, 1);
                M2C_FIELD(temp_r4, s32 *, 0xAC) = 0;
            }
            temp_r6 = func_02004b6c();
            M2C_FIELD(temp_r4, s32 *, 0xAC) =
                func_020078ac(&data_027e0118, func_02004b54(temp_r6, func_ov138_022357d0(temp_r4, temp_r5)), 0, 0x20, 0x40, 3,
                              0x10, 0xC4, 1, 0, 0xFFFF, 0, 0);
            func_0200c48c(M2C_FIELD(temp_r4, s32 *, 0xAC), 1);
            func_0200c4d0(M2C_FIELD(temp_r4, s32 *, 0xAC), 2);
        }
    }
}
