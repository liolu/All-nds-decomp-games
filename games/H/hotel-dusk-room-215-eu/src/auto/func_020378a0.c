#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880();         /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_01ff9930();            /* extern */
s32 func_020085d0(); /* extern */
s32 func_020087e4(); /* extern */
M2C_UNK func_020691a0();                 /* extern */
s32 func_02069244();                          /* extern */
s32 func_0206924c();                          /* extern */
void *func_0206925c();                        /* extern */
M2C_UNK func_02069264(); /* extern */
s32 func_020992cc();              /* extern */
M2C_UNK func_020c18b4();                            /* extern */
M2C_UNK func_020c1900();       /* extern */
M2C_UNK func_020c1974();                            /* extern */
M2C_UNK func_020c1c50();           /* extern */
M2C_UNK func_020c1ec0();    /* extern */
M2C_UNK func_020c46fc();             /* extern */
M2C_UNK func_020d23c0(); /* extern */
s32 func_020d2898();              /* extern */
extern M2C_UNK data_020f193c;
extern M2C_UNK data_020f1938;
extern M2C_UNK data_02100bbc;
extern M2C_UNK data_020f17a8;
extern M2C_UNK data_020f1920;
extern M2C_UNK data_020f1924;
extern M2C_UNK data_02113694;
extern M2C_UNK data_020f192c;
extern M2C_UNK data_020f1928;
extern M2C_UNK data_02100cf8;
extern M2C_UNK data_020f17c4;

s32 func_020378a0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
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
    var_r5 = func_020085d0(&data_02100cf8, arg1, 0, 1);
    if (var_r5 == 0) {
        s32 lang = M2C_FIELD(&data_02100bbc, s32 *, 0);

        func_01ff9880(sp20, (&data_020f17a8)[lang], (&data_020f17c4)[lang]);
        if (func_020d2898(arg1, &data_020f1920) != 0) {
            if (func_020992cc(&data_02113694, 0x1F) != 0) {
                var_r3 = &data_020f1924;
            } else {
                var_r3 = &data_020f1928;
            }
            func_020d23c0(sp0, &data_020f192c, arg1, var_r3);
        } else if (func_020d2898(arg1, &data_020f1938) != 0) {
            if (func_020992cc(&data_02113694, 0x1E) != 0) {
                var_r3_2 = &data_020f1924;
            } else {
                var_r3_2 = &data_020f1928;
            }
            func_020d23c0(sp0, &data_020f192c, arg1, var_r3_2);
        } else {
            func_020d23c0(sp0, &data_020f193c, arg1);
        }
        if (func_01ff9930(sp20, sp0) != -1) {
            var_r5 = func_020087e4(&data_02100cf8, sp0, sp20);
        }
        func_01ff98f8(sp20);
    }
    if (var_r5 == 0) {
        func_01ff987c(sp20);
        return 0;
    }
    func_020691a0(arg0 + 0x840, var_r5);
    if ((M2C_FIELD(func_0206925c(arg0 + 0x840), u16 *, 4) == 0x100) &&
        (M2C_FIELD(func_0206925c(arg0 + 0x840), u16 *, 6) == 0x100)) {
        M2C_FIELD(arg0, s8 *, 0x858) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x858) = 0;
    }
    func_020c1974();
    func_020c1900(func_0206924c(arg0 + 0x840), 0x4000, 0x200);
    func_020c18b4();
    temp_r5 = func_02069244(arg0 + 0x840);
    func_020c1c50(temp_r5, 0, M2C_FIELD(func_0206925c(arg0 + 0x840), u16 *, 8) << 6);
    func_02069264(arg0 + 0x840, 0, 0, arg0 + 0x32);
    func_020c46fc(arg0 + 0x32, 0x800);
    func_020c1ec0(arg0 + 0x32, 0, 0x800);
    func_01ff987c(sp20);
    return 1;
}
