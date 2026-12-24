/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213a42c();                            /* extern */
s32 func_0213a48c();                       /* extern */
M2C_UNK func_0213a748();        /* extern */
extern M2C_UNK data_027e028c;
extern s32 data_027e02d0;

void func_02003b60(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x89) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (M2C_FIELD(arg0, s32 *, 0x50) != temp_r1) {
            M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
        }
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x54);
        if (M2C_FIELD(arg0, s32 *, 0x58) != temp_r1_2) {
            M2C_FIELD(arg0, s32 *, 0x58) = temp_r1_2;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
        func_0213a42c();
        if (func_0213a48c(sp8) == 0) {
            func_0213a748(sp0, sp8);
            if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
                if (M2C_FIELD(sp0, u16 *, 4) != 1) {
                    M2C_FIELD(arg0, s32 *, 0x5C) = 1;
                    goto block_9;
                }
            } else {
            block_9:
                if (M2C_FIELD(sp0, u16 *, 4) == 1) {
                    if (M2C_FIELD(sp0, u16 *, 6) == 0) {
                        M2C_FIELD(arg0, s32 *, 0x4C)           = 1;
                        M2C_FIELD(arg0, u16 *, 0x48)           = (u16) M2C_FIELD(sp0, u16 *, 0);
                        M2C_FIELD(arg0, u16 *, 0x4A)           = (u16) M2C_FIELD(sp0, u16 *, 2);
                        M2C_FIELD(&data_027e028c, s32 *, 0x20) = (s32) data_027e02d0;
                    }
                    if ((M2C_FIELD(arg0, s32 *, 0x4C) != 0) || (M2C_FIELD(arg0, s32 *, 0x58) != 0)) {
                        M2C_FIELD(arg0, s32 *, 0x54) = 1;
                    }
                }
            }
        }
    }
}
