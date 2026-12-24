/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_02011128();         /* extern */
void *func_02035850();                           /* extern */
M2C_UNK func_02053330();              /* extern */
M2C_UNK func_02053360();                   /* extern */
M2C_UNK func_02053bdc();                            /* extern */
M2C_UNK func_0205dc00();                      /* extern */
M2C_UNK func_0205dc38();                      /* extern */
M2C_UNK func_0205dcb4();                      /* extern */
M2C_UNK func_0205dcf8();                      /* extern */
M2C_UNK func_02060cf4();              /* extern */
extern M2C_UNK data_0217212c;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e26bc;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_027e0118;
extern s32 data_027e02cc;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_0205da14(void *arg0) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r1_2;
    s32 var_r0;
    u32 temp_r0;

    func_02053bdc();
    if ((M2C_FIELD(arg0, u8 *, 0x33F) != 0) && (M2C_FIELD(arg0, u8 *, 0x98) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x33C) == 0) {
            func_02007728(&data_027e0118, 1);
            func_02008efc(&data_02178a30, 1);
            if (M2C_FIELD(arg0, u8 *, 0x33D) == 0) {
                func_02007728(&data_027e0118, 0);
                func_02008efc(&data_02178a30, 0);
                func_02060cf4(&data_021e26bc, 1);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x33C) = 0U;
        M2C_FIELD(arg0, u8 *, 0x33D) = 0U;
        temp_r1                      = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x318);
        if (temp_r1 != NULL) {
            temp_r1(M2C_FIELD(arg0, s32 *, 0x31C));
        }
        func_0205dcb4(arg0);
        func_02053360(&data_021e1a3c);
        M2C_FIELD(arg0, u8 *, 0x33F) = 0U;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x32C);
    if (temp_r1_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x32C) = (s32) (temp_r1_2 - 1);
        if (M2C_FIELD(arg0, s32 *, 0x32C) == 0) {
            M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg0, s32 *, 0x330);
            func_0205dcf8(arg0);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x98) != 0) && (M2C_FIELD(arg0, s32 *, 0x90) == 4)) {
        func_0205dc00(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x98) != 0) && (M2C_FIELD(arg0, s32 *, 0x90) == 5)) {
        func_0205dc38(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x90) == 3) {
        if ((M2C_FIELD(&data_0217212c, s32 *, 0x4C) != 0) && (M2C_FIELD(&data_0217212c, s32 *, 0x50) == 0) &&
            (M2C_FIELD(&data_0217212c, s32 *, 0x58) == 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if ((var_r0 != 0) && (M2C_FIELD(arg0, s32 *, 0x94) != 0) && (M2C_FIELD(&data_021e273c, s32 *, 0x20) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x94) = 0;
            func_02011128(&data_021818e4, 0x143, 0x7F);
            func_0205dcf8(arg0);
            func_02053330(&data_021e1a3c, 2);
        }
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x324);
    if ((temp_r0 != 0) && (M2C_FIELD(arg0, u8 *, 0x98) != 0) &&
        ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x320)) > temp_r0)) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        func_0205dcf8(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x99) != 0) && (M2C_FIELD(arg0, u8 *, 0x98) != 0) &&
        ((0x2FFF & M2C_FIELD(func_02035850(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)))), u16 *, 8)) ||
         ((s32) M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE58) >= 0))) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
        func_0205dcf8(arg0);
    }
}
