#include "m2c.h"

M2C_UNK func_0202657c();             /* extern */
M2C_UNK func_020265b8();             /* extern */
M2C_UNK func_02026674();                         /* extern */
M2C_UNK func_02026d00();             /* extern */
s32 func_0202786c();                 /* extern */
M2C_UNK func_02065134();                            /* extern */
s32 func_020819a0();              /* extern */
M2C_UNK func_02089a44();                         /* extern */
M2C_UNK func_0208dd4c(); /* extern */
s32 func_ov023_021fcc90();                    /* extern */
s32 func_ov023_021fd4bc();                    /* extern */
s32 func_ov023_021fed54();                    /* extern */
s32 func_ov023_021ff014();                    /* extern */
extern M2C_UNK data_021077c0;
extern M2C_UNK data_0210bc88;

s32 func_ov023_021fd194(void *arg0) {
    s32 var_r4;
    u16 temp_r0;

    var_r4 = 0;
    func_02065134();
    func_02089a44(arg0 + 0x2DC);
    func_02026674(arg0 + 0xC);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2A8);
    switch (temp_r0) {
        default:
            break;
        case 0:
            if (func_ov023_021fcc90(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                func_0202657c(arg0 + 0xC, -1);
            }
            break;
        case 1:
            if (func_ov023_021fd4bc(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
            }
            break;
        case 2:
            if (func_ov023_021fed54(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
            }
            break;
        case 3:
            if (func_ov023_021ff014(arg0) != 0) {
                M2C_FIELD(arg0, u16 *, 0x2A8) = (u16) (M2C_FIELD(arg0, u16 *, 0x2A8) + 1);
                var_r4                        = 2;
                func_0208dd4c(&data_021077c0, 0x10, 0);
            }
            break;
    }
    if (func_0202786c(arg0 + 0xC, 5) != 0) {
        func_02026d00(arg0 + 0xC, 0x3C);
        func_020265b8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x438) = 1;
    }
    if ((M2C_FIELD(arg0, s16 *, 0x438) != 0) && (func_020819a0(&data_0210bc88, 0) != 0)) {
        func_0208dd4c(&data_021077c0, 0x10, 0);
        var_r4 = 2;
    }
    return var_r4;
}
