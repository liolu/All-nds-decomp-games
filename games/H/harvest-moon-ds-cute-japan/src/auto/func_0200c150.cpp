/* compiler: 1.2/b56 -O4,p -flag no-opt_common_subs */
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

M2C_UNK func_0200680c(...);             /* extern */
M2C_UNK func_020215b8(...);                         /* extern */
M2C_UNK func_02024400(...);                   /* extern */
s32 func_020cba94(...);                                /* extern */
s32 func_020cba84(...);                                /* extern */
M2C_UNK func_020ffdc0(...);                      /* extern */
M2C_UNK func_020fdf90(...);            /* extern */
M2C_UNK func_020fabb8(...);                      /* extern */
M2C_UNK func_02138388(...);         /* extern */
M2C_UNK func_02138214(...); /* extern */
M2C_UNK func_02138088(...);                   /* extern */
extern M2C_UNK data_022ea938;
extern M2C_UNK data_022eb328;

void func_0200c150(s8 *arg0) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    M2C_UNK var_r1_3;
    M2C_UNK var_r1_4;
    s32 temp_r5;

    func_020215b8(arg0 + 0xC);
    func_02024400(&data_022ea938);
    func_020fdf90(arg0 + 0x1EB4, M2C_FIELD(arg0, s32 *, 0x1EA0), M2C_FIELD(arg0, s32 *, 0x1EA4));
    func_020ffdc0(arg0 + 0x1EB4);
    ((VC0 *) ((s8 *) (arg0) + 0x1DE0))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x1E10))->v2();
    ((VC2 *) ((s8 *) (arg0) + 0x1E70))->v2();
    ((VC3 *) ((s8 *) (arg0) + 0x1E40))->v2();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EA4) > 0x6000) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0200680c(arg0 + 0x1DE4, var_r1);
    if ((s32) ((M2C_FIELD(arg0, u16 *, 0x1ECA) << 0xB) - 0x6000) > (s32) M2C_FIELD(arg0, s32 *, 0x1EA4)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_0200680c(arg0 + 0x1E14, var_r1_2);
    if ((s32) ((M2C_FIELD(arg0, u16 *, 0x1EC8) << 0xB) - 0x8000) > (s32) M2C_FIELD(arg0, s32 *, 0x1EA0)) {
        var_r1_3 = 1;
    } else {
        var_r1_3 = 0;
    }
    func_0200680c(arg0 + 0x1E44, var_r1_3);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EA0) > 0x8000) {
        var_r1_4 = 1;
    } else {
        var_r1_4 = 0;
    }
    func_0200680c(arg0 + 0x1E74, var_r1_4);
    if (M2C_FIELD(arg0, s32 *, 0x1EAC) != 0xFF) {
        temp_r5                        = func_020cba84();
        M2C_FIELD(arg0, s32 *, 0x1DB4) = (s32) (func_020cba94() << 8);
        M2C_FIELD(arg0, s32 *, 0x1DB8) = (s32) (temp_r5 << 8);
        func_02138214(&data_022eb328, 0, 0, arg0 + 0x1DB4, 0);
    }
    func_02138088(&data_022eb328);
    func_02138388(&data_022eb328, (s32) M2C_FIELD(arg0, s32 *, 0x1EBC) >> 8, (s32) M2C_FIELD(arg0, s32 *, 0x1EC0) >> 8);
    func_020fabb8(arg0 + 0x1EB4);
}
}
