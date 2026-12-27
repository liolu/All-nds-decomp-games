/* compiler: 2.0/sp1p5 -O4,p -flag no-opt_common_subs */
#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC2 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

class VC3 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02004b0c(...);             /* extern */
M2C_UNK func_02021d50(...);                         /* extern */
M2C_UNK func_02024c28(...);                   /* extern */
s32 func_020ce144(...);                                /* extern */
s32 func_020ce154(...);                                /* extern */
M2C_UNK func_020f762c(...);                      /* extern */
M2C_UNK func_020f9438(...);            /* extern */
M2C_UNK func_020fc464(...);                      /* extern */
M2C_UNK func_021306e8(...);         /* extern */
M2C_UNK func_02130740(...); /* extern */
M2C_UNK func_02130888(...);                   /* extern */
extern M2C_UNK data_022c714c;
extern M2C_UNK data_022c7b4c;

void func_0200bac8(s8 *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    M2C_UNK var_r1_3;
    M2C_UNK var_r1_4;
    s32 temp_r5;

    func_02021d50(arg0 + 0xC);
    func_02024c28(&data_022c714c);
    func_020f9438(arg0 + 0x1EB4, M2C_FIELD(arg0, s32 *, 0x1EA0), M2C_FIELD(arg0, s32 *, 0x1EA4));
    func_020f762c(arg0 + 0x1EB4);
    ((VC0 *) ((s8 *) (arg0) + 0x1DE0))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x1E10))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x1E70))->v2();
    ((VC3 *) ((s8 *) (arg0) + 0x1E40))->v2();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EA4) > 0x6000) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02004b0c(arg0 + 0x1DE4, var_r1);
    if ((s32) ((M2C_FIELD(arg0, u16 *, 0x1ECA) << 0xB) - 0x6000) > (s32) M2C_FIELD(arg0, s32 *, 0x1EA4)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_02004b0c(arg0 + 0x1E14, var_r1_2);
    if ((s32) ((M2C_FIELD(arg0, u16 *, 0x1EC8) << 0xB) - 0x8000) > (s32) M2C_FIELD(arg0, s32 *, 0x1EA0)) {
        var_r1_3 = 1;
    } else {
        var_r1_3 = 0;
    }
    func_02004b0c(arg0 + 0x1E44, var_r1_3);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EA0) > 0x8000) {
        var_r1_4 = 1;
    } else {
        var_r1_4 = 0;
    }
    func_02004b0c(arg0 + 0x1E74, var_r1_4);
    if (M2C_FIELD(arg0, s32 *, 0x1EAC) != 0xFF) {
        temp_r5                        = func_020ce154();
        M2C_FIELD(arg0, s32 *, 0x1DB4) = (s32) (func_020ce144() << 8);
        M2C_FIELD(arg0, s32 *, 0x1DB8) = (s32) (temp_r5 << 8);
        func_02130740(&data_022c7b4c, 0, 0, arg0 + 0x1DB4, 0);
    }
    func_02130888(&data_022c7b4c);
    func_021306e8(&data_022c7b4c, (s32) M2C_FIELD(arg0, s32 *, 0x1EBC) >> 8, (s32) M2C_FIELD(arg0, s32 *, 0x1EC0) >> 8);
    func_020fc464(arg0 + 0x1EB4);
}
}
