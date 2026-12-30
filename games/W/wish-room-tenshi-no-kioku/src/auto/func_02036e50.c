#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880();         /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_01ff9930();            /* extern */
s32 func_02008524(); /* extern */
s32 func_02008738(); /* extern */
M2C_UNK func_02068700();                 /* extern */
s32 func_020687a4();                          /* extern */
s32 func_020687ac();                          /* extern */
void *func_020687bc();                        /* extern */
M2C_UNK func_020687c4(); /* extern */
s32 func_020977d4();              /* extern */
M2C_UNK func_020bfafc();                            /* extern */
M2C_UNK func_020bfb48();       /* extern */
M2C_UNK func_020bfbbc();                            /* extern */
M2C_UNK func_020bfe98();           /* extern */
M2C_UNK func_020c0108();    /* extern */
M2C_UNK func_020c2944();             /* extern */
M2C_UNK func_020d0504(); /* extern */
s32 func_020d09dc();              /* extern */
extern M2C_UNK data_020ef104;
extern M2C_UNK data_020ef13c;
extern M2C_UNK data_020ef140;
extern M2C_UNK data_020ef144;
extern M2C_UNK data_020ef148;
extern M2C_UNK data_020ef154;
extern M2C_UNK data_020ef158;
extern M2C_UNK data_020fdd2c;
extern M2C_UNK data_0211020c;

s32 func_02036e50(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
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
    var_r5 = func_02008524(&data_020fdd2c, arg1, 0, 1);
    if (var_r5 == 0) {
        func_01ff9880(sp20, M2C_FIELD(&data_020ef104, s32 *, 4), M2C_FIELD(&data_020ef104, s32 *, 0));
        if (func_020d09dc(arg1, &data_020ef13c) != 0) {
            if (func_020977d4(&data_0211020c, 0x1F) != 0) {
                var_r3 = &data_020ef140;
            } else {
                var_r3 = &data_020ef144;
            }
            func_020d0504(sp0, &data_020ef148, arg1, var_r3);
        } else if (func_020d09dc(arg1, &data_020ef154) != 0) {
            if (func_020977d4(&data_0211020c, 0x1E) != 0) {
                var_r3_2 = &data_020ef140;
            } else {
                var_r3_2 = &data_020ef144;
            }
            func_020d0504(sp0, &data_020ef148, arg1, var_r3_2);
        } else {
            func_020d0504(sp0, &data_020ef158, arg1);
        }
        if (func_01ff9930(sp20, sp0) != -1) {
            var_r5 = func_02008738(&data_020fdd2c, sp0, sp20);
        }
        func_01ff98f8(sp20);
    }
    if (var_r5 == 0) {
        func_01ff987c(sp20);
        return 0;
    }
    func_02068700(arg0 + 0x840, var_r5);
    if ((M2C_FIELD(func_020687bc(arg0 + 0x840), u16 *, 4) == 0x100) &&
        (M2C_FIELD(func_020687bc(arg0 + 0x840), u16 *, 6) == 0x100)) {
        M2C_FIELD(arg0, s8 *, 0x858) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x858) = 0;
    }
    func_020bfbbc();
    func_020bfb48(func_020687ac(arg0 + 0x840), 0x4000, 0x200);
    func_020bfafc();
    temp_r5 = func_020687a4(arg0 + 0x840);
    func_020bfe98(temp_r5, 0, M2C_FIELD(func_020687bc(arg0 + 0x840), u16 *, 8) << 6);
    func_020687c4(arg0 + 0x840, 0, 0, arg0 + 0x32);
    func_020c2944(arg0 + 0x32, 0x800);
    func_020c0108(arg0 + 0x32, 0, 0x800);
    func_01ff987c(sp20);
    return 1;
}
