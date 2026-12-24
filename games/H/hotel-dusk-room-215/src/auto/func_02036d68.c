#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880();         /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_01ff9930();            /* extern */
s32 func_0200853c(); /* extern */
s32 func_02008750(); /* extern */
M2C_UNK func_02068268();                 /* extern */
s32 func_0206830c();                          /* extern */
s32 func_02068314();                          /* extern */
void *func_02068324();                        /* extern */
M2C_UNK func_0206832c(); /* extern */
s32 func_020977cc();              /* extern */
M2C_UNK func_020bf810();                            /* extern */
M2C_UNK func_020bf85c();       /* extern */
M2C_UNK func_020bf8d0();                            /* extern */
M2C_UNK func_020bfbac();           /* extern */
M2C_UNK func_020bfe1c();    /* extern */
M2C_UNK func_020c2658();             /* extern */
M2C_UNK func_020d0218(); /* extern */
s32 func_020d06f0();              /* extern */
extern M2C_UNK data_020ef210;
extern M2C_UNK data_020ef248;
extern M2C_UNK data_020ef24c;
extern M2C_UNK data_020ef250;
extern M2C_UNK data_020ef254;
extern M2C_UNK data_020ef260;
extern M2C_UNK data_020ef264;
extern M2C_UNK data_020fd818;
extern M2C_UNK data_0211018c;

s32 func_02036d68(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp20[68];
    s32 sp0[8];
    M2C_UNK *var_r3;
    M2C_UNK *var_r3_2;
    s32 temp_r5;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x834) = arg2;
    M2C_FIELD(arg0, s32 *, 0x838) = arg3;
    M2C_FIELD(arg0, s32 *, 0x83C) = arg4;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 0x30)   = 0;
    func_01ff9878(sp20);
    var_r5 = func_0200853c(&data_020fd818, arg1, 0, 1);
    if (var_r5 == 0) {
        func_01ff9880(sp20, M2C_FIELD(&data_020ef210, s32 *, 4), M2C_FIELD(&data_020ef210, s32 *, 0));
        if (func_020d06f0(arg1, &data_020ef248) != 0) {
            if (func_020977cc(&data_0211018c, 0x1F) != 0) {
                var_r3 = &data_020ef24c;
            } else {
                var_r3 = &data_020ef250;
            }
            func_020d0218(sp0, &data_020ef254, arg1, var_r3);
        } else if (func_020d06f0(arg1, &data_020ef260) != 0) {
            if (func_020977cc(&data_0211018c, 0x1E) != 0) {
                var_r3_2 = &data_020ef24c;
            } else {
                var_r3_2 = &data_020ef250;
            }
            func_020d0218(sp0, &data_020ef254, arg1, var_r3_2);
        } else {
            func_020d0218(sp0, &data_020ef264, arg1);
        }
        if (func_01ff9930(sp20, sp0) != -1) {
            var_r5 = func_02008750(&data_020fd818, sp0, sp20);
        }
        func_01ff98f8(sp20);
    }
    if (var_r5 == 0) {
        func_01ff987c(sp20);
        return 0;
    }
    func_02068268(arg0 + 0x840, var_r5);
    if ((M2C_FIELD(func_02068324(arg0 + 0x840), u16 *, 4) == 0x100) &&
        (M2C_FIELD(func_02068324(arg0 + 0x840), u16 *, 6) == 0x100)) {
        M2C_FIELD(arg0, s8 *, 0x858) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x858) = 0;
    }
    func_020bf8d0();
    func_020bf85c(func_02068314(arg0 + 0x840), 0x4000, 0x200);
    func_020bf810();
    temp_r5 = func_0206830c(arg0 + 0x840);
    func_020bfbac(temp_r5, 0, M2C_FIELD(func_02068324(arg0 + 0x840), u16 *, 8) << 6);
    func_0206832c(arg0 + 0x840, 0, 0, arg0 + 0x32);
    func_020c2658(arg0 + 0x32, 0x800);
    func_020bfe1c(arg0 + 0x32, 0, 0x800);
    func_01ff987c(sp20);
    return 1;
}
