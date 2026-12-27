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

extern "C" {

M2C_UNK func_02006384(...);             /* extern */
s32 func_0201f820(...);                          /* extern */
M2C_UNK func_0201f7c4(...);                         /* extern */
M2C_UNK func_02131008(...); /* extern */
extern M2C_UNK data_022c0114;

void func_0200e1b4(s8 *arg0) {
    M2C_UNK var_r1_2;
    M2C_UNK var_r1_4;
    s32 var_r1;
    s32 var_r1_3;

    func_0201f7c4(arg0 + 0xC);
    if ((u32) (func_0201f820(arg0 + 0xC) - 2) <= 2U) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1DC0) & var_r1) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_02006384(arg0 + 0x1DC8, var_r1_2);
    if ((u32) (func_0201f820(arg0 + 0xC) - 2) <= 2U) {
        var_r1_3 = 1;
    } else {
        var_r1_3 = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1DC1) & var_r1_3) {
        var_r1_4 = 1;
    } else {
        var_r1_4 = 0;
    }
    func_02006384(arg0 + 0x1DF8, var_r1_4);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0x1DC8, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0x1DF8, 0);
    ((VC0 *) ((s8 *) (arg0) + 0x1E84))->v2();
    ((VC1 *) ((s8 *) (arg0) + 0x1EB4))->v2();
    func_02131008(&data_022c0114, 0, 0, arg0 + 0x1E28, 0);
    func_02131008(&data_022c0114, 0, 0, arg0 + 0x1E58, 0);
}
}
