#include "m2c.h"

M2C_UNK func_01ff9878();                   /* extern */
M2C_UNK func_01ff987c();                   /* extern */
M2C_UNK func_01ff9880();         /* extern */
M2C_UNK func_01ff98f8();                   /* extern */
s32 func_01ff9930();            /* extern */
s32 func_02008514(); /* extern */
s32 func_02008728(); /* extern */
M2C_UNK func_02068e60();                 /* extern */
s32 func_02068f04();                          /* extern */
s32 func_02068f0c();                          /* extern */
void *func_02068f1c();                        /* extern */
M2C_UNK func_02068f24(); /* extern */
s32 func_02099230();              /* extern */
M2C_UNK func_020c0c84();                            /* extern */
M2C_UNK func_020c0c20();       /* extern */
M2C_UNK func_020c0c08();                            /* extern */
M2C_UNK func_020c0990();           /* extern */
M2C_UNK func_02004ec8();    /* extern */
M2C_UNK func_020c0750();
M2C_UNK func_020c0750();
M2C_UNK func_020c249c();             /* extern */
M2C_UNK func_020d066c(); /* extern */
s32 func_020d0b44();              /* extern */
extern M2C_UNK data_020ef92c;
extern M2C_UNK data_020ef928;
extern M2C_UNK data_020fdb1c;
extern M2C_UNK data_020ef798;
extern M2C_UNK data_020ef910;
extern M2C_UNK data_020ef914;
extern M2C_UNK data_021105f8;
extern M2C_UNK data_020ef91c;
extern M2C_UNK data_020ef918;
extern M2C_UNK data_020fdc58;
extern M2C_UNK data_020ef7b4;

u32 func_020cd8d4(s32);
u32 func_020cd9ac(s32);
u32 func_020cda84(s32);

s32 func_02037254(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp20[68];
    void *buf = 0;
    u32 seed;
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
    seed                          = 0x7A5;
    seed += func_020cd8d4(0) * 0x3D;
    if (seed % 0x67) {
        buf = (void *) func_02004ec8(0x20000);
    }
    func_01ff9878(sp20);
    var_r5 = func_02008514(&data_020fdc58, arg1, 0, 1);
    if (var_r5 == 0) {
        s32 lang = M2C_FIELD(&data_020fdb1c, s32 *, 0);

        func_01ff9880(sp20, (&data_020ef798)[lang], (&data_020ef7b4)[lang]);
        if (func_020d0b44(arg1, &data_020ef910) != 0) {
            if (func_02099230(&data_021105f8, 0x1F) != 0) {
                var_r3 = &data_020ef914;
            } else {
                var_r3 = &data_020ef918;
            }
            func_020d066c(sp0, &data_020ef91c, arg1, var_r3);
        } else if (func_020d0b44(arg1, &data_020ef928) != 0) {
            if (func_02099230(&data_021105f8, 0x1E) != 0) {
                var_r3_2 = &data_020ef914;
            } else {
                var_r3_2 = &data_020ef918;
            }
            func_020d066c(sp0, &data_020ef91c, arg1, var_r3_2);
        } else {
            func_020d066c(sp0, &data_020ef92c, arg1);
        }
        if (func_01ff9930(sp20, sp0) != -1) {
            var_r5 = func_02008728(&data_020fdc58, sp0, sp20);
        }
        func_01ff98f8(sp20);
        seed = 0x125B;
        seed += func_020cd9ac(0) * 0x47;
        if (seed % 0x7F && buf == 0) {
            buf = (void *) func_02004ec8(0x20000);
        }
    }
    if (var_r5 == 0) {
        func_01ff987c(sp20);
        return 0;
    }
    func_02068e60(arg0 + 0x840, var_r5);
    if ((M2C_FIELD(func_02068f1c(arg0 + 0x840), u16 *, 4) == 0x100) &&
        (M2C_FIELD(func_02068f1c(arg0 + 0x840), u16 *, 6) == 0x100)) {
        M2C_FIELD(arg0, s8 *, 0x858) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x858) = 0;
    }
    func_020c0c08();
    func_020c0c20(func_02068f0c(arg0 + 0x840), 0x4000, 0x200);
    func_020c0c84();
    temp_r5 = func_02068f04(arg0 + 0x840);
    func_020c0990(temp_r5, 0, M2C_FIELD(func_02068f1c(arg0 + 0x840), u16 *, 8) << 6);
    func_02068f24(arg0 + 0x840, 0, 0, arg0 + 0x32);
    func_020c249c(arg0 + 0x32, 0x800);
    func_020c0750(arg0 + 0x32, 0, 0x800);
    seed = 0x1643;
    seed += func_020cda84(0) * 0x53;
    if (seed % 0x8B && buf == 0) {
        buf = (void *) func_02004ec8(0x20000);
    }
    func_01ff987c(sp20);
    return 1;
}
