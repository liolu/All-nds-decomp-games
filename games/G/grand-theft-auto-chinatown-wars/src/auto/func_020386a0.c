/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */
s32 func_020210d0();                       /* extern */
s32 func_02021710();                          /* extern */
s32 func_020711e4();                         /* extern */
s32 func_020ea194();                     /* extern */
s32 func_020ea1e0();                     /* extern */
void *func_020eb2a0();    /* extern */
s32 func_020ecb4c();                          /* extern */
M2C_UNK func_020f495c();         /* extern */
extern M2C_UNK data_021def20;
extern M2C_UNK data_021ede18;

s32 func_020386a0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    u8 temp_r1;
    void *temp_r0;

    if (func_020ecb4c(arg1) != 0) {
        func_020f495c(arg1 + 0x380, 1, arg1);
        temp_r4 = func_020ea194(arg1, 0);
        if (func_020eb2a0(arg1, 0, temp_r4, func_020ea1e0(arg1, 0), 0) != NULL) {
            return 1;
        }
        return 0;
    }
    temp_r1 = M2C_FIELD(arg1, u8 *, 0x416);
    if ((temp_r1 == 0x25) || (temp_r1 == 3)) {
        func_020f495c(arg1 + 0x380, 1, arg1);
        temp_r0 = func_020eb2a0(arg1, 0, 0xA, 0, 0);
        if (temp_r0 == NULL) {
            return 0;
        }
        M2C_FIELD(temp_r0, s32 *, 0x1F0) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x1F0) & ~0x80);
        M2C_FIELD(temp_r0, u8 *, 0x210)  = (u8) (M2C_FIELD(temp_r0, u8 *, 0x210) & ~0xC0);
        return 1;
    }
    if (arg3 != 0) {
        func_020f495c(arg1 + 0x380, 1, arg1);
    } else {
        switch (arg2) {                             /* irregular */
            case 18:
                func_020f495c(arg1 + 0x380, 1, arg1);
                break;
            case 4:
                func_020f495c(arg1 + 0x380, 3, arg1);
                break;
            case 34:
                func_020f495c(arg1 + 0x380, 3, arg1);
                break;
            case 7:
                func_020f495c(arg1 + 0x380, 3, arg1);
                break;
            case 13:
                if (func_020210d0(&data_021def20) == 1) {
                    var_r0 = 1;
                } else if (func_020210d0(&data_021def20) == 2) {
                    var_r0 = 0;
                } else if (func_01ff8a88(2) == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg1, s32 *, 0x3D0) = (s32) (2 | M2C_FIELD(arg1, s32 *, 0x3D0));
                    func_020f495c(arg1 + 0x380, 1, arg1);
                } else {
                    func_020f495c(arg1 + 0x380, 9, arg1);
                }
                break;
            default:
                temp_r4_2 = func_01ff8a88(2);
                if ((M2C_FIELD((M2C_FIELD(&data_021ede18, s32 *, 0x18) +
                                (func_020711e4(M2C_FIELD(arg1, u8 *, 0x416), func_02021710(arg1)) * 0x138)),
                               s32 *, 0x10C) == 1) ||
                    (temp_r4_2 == 0)) {
                    func_020f495c(arg1 + 0x380, 1, arg1);
                } else {
                    func_020f495c(arg1 + 0x380, 3, arg1);
                }
                break;
        }
    }
    return 1;
}
