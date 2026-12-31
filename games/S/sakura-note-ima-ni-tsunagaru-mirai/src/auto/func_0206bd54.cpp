#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v();
};
extern "C" {
M2C_UNK func_0203e274(...);              
M2C_UNK func_0206dd24(...);          
s8 **func_0206e074(...);               
s8 **func_0206e45c(...);               
extern M2C_UNK data_021bca48;
extern M2C_UNK data_021c1a60;

void func_0206bd54(s8 *arg0, s32 arg1) {
    s32 var_r7;
    s32 var_r7_2;
    s8 **temp_r0;
    s8 **temp_r0_2;

    var_r7 = (s32) (0);
    func_0206dd24(&data_021c1a60, 0);
    if (M2C_FIELD(arg0, s32 *, 4) & 2) {
        do {
            temp_r0 = (s8 **) (func_0206e074(&data_021c1a60, var_r7));
            if (temp_r0 != 0) {
                ((VC1 *) (temp_r0))->v();
            }
            var_r7 += 1;
        } while (temp_r0 != 0);
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) | 4));
        }
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 4) {
        var_r7_2 = (s32) (0);
        func_0206dd24(&data_021c1a60, 0);
        do {
            temp_r0_2 = (s8 **) (func_0206e45c(&data_021c1a60, var_r7_2));
            if (temp_r0_2 != 0) {
                ((VC0 *) (temp_r0_2))->v();
            }
            var_r7_2 += 1;
        } while (temp_r0_2 != 0);
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0) | 0x400));
        }
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 1) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) ((M2C_FIELD(arg0, s32 *, 0) & ~1) | 1));
    }
    func_0203e274(&data_021bca48, M2C_FIELD(arg0, s32 *, 4));
}
}
