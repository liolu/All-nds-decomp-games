#include "m2c.h"

M2C_UNK func_0201b648(M2C_UNK, s32);                /* extern */
s32 func_0201b6a8();                                /* extern */
s32 func_02059088();                                /* extern */
s32 func_020590c0();                                /* extern */
M2C_UNK func_0208b520(M2C_UNK);                     /* extern */
M2C_UNK func_0208d578(void *);                      /* extern */
M2C_UNK func_0208e698(M2C_UNK);                     /* extern */
s32 func_020a6b4c(void *, s32 *);                   /* extern */
M2C_UNK func_020a6f74(void *, s32);                 /* extern */
extern s32 data_020f2b6c;

void func_0208cf50(void *arg0) {
    s32 sp0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;

    if (func_02059088() == 1) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 4);
        if ((temp_r0 != 0) && (temp_r0 != 9)) {
            data_020f2b6c             = 0;
            M2C_FIELD(arg0, u32 *, 4) = 9U;
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, u32 *, 4);
    switch (temp_r0_2) {
        default:
            break;
        case 0:
            func_0208b520(2);
            M2C_FIELD(arg0, s32 *, 0x38) = 1;
            M2C_FIELD(arg0, s32 *, 0x3C) = 1;
            M2C_FIELD(arg0, s32 *, 0x40) = 1;
            M2C_FIELD(arg0, s32 *, 0x44) = 1;
            if (func_02059088() == 0) {
                func_0201b648(9, func_020590c0());
            }
            M2C_FIELD(arg0, u32 *, 4) = 1U;
            break;
        case 1:
            if (func_0201b6a8() == 0) {
                M2C_FIELD(arg0, u32 *, 4) = 3U;
            }
            break;
        case 3:
            if (func_020a6b4c(arg0, &sp0) == 1) {
                func_020a6f74(arg0, sp0);
            }
            break;
        case 5:
            if (func_0201b6a8() == 0) {
                func_0208e698(1);
            }
            break;
        case 9:
            if (func_0201b6a8() == 0) {
                func_0208e698(1);
            }
            break;
    }
    temp_r0_3 = M2C_FIELD(arg0, u32 *, 4);
    if ((temp_r0_3 == 5) && (temp_r0_3 == 9)) {

    } else {
        func_0208d578(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + 1);
}
