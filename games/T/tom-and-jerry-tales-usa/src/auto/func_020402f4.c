#include "m2c.h"

void func_02054c34(void *);
s32 func_02054f14(void *, void *);
void func_02054f5c(void *);
void func_020550a0(void *, void *, s32);
void func_020550b0(void *, s32, s32);
void func_0205bdcc(void *, void *, s32, s32);
void func_0205bfc8(void *, s32);
s32 func_0205c0e0(void *);
extern s32 data_0206db70;
extern u8 data_0206db88[];
extern u8 data_0206db94[];
extern u8 data_021a7168[];
extern u8 data_021a716c[];
extern u8 data_021a7170[];
extern u8 data_021a7174[];
extern u8 data_021a71bc[];
extern s8 data_021a7204;

s32 func_020402f4(s32 unused, s32 arg1) {
    u8 sp40[0x40];
    u8 sp0[0x40];
    s32 var_r4;

    var_r4 = 0;
    if (func_0205c0e0(&data_021a7204) != 0) {
        var_r4 = 1;
    }
    if (var_r4 != 0) {
        if (data_021a7204 != 0) {
            func_02054f5c(data_021a71bc);
        }
        func_0205bdcc(sp40, data_0206db88, data_0206db70, arg1);
        func_02054c34(data_021a71bc);
        if (func_02054f14(data_021a71bc, sp40) == 0) {
            return 1;
        }
        func_0205bdcc(sp0, data_0206db94, data_0206db70, arg1);
        func_02054c34(data_021a7174);
        if (func_02054f14(data_021a7174, sp0) == 0) {
            func_02054f5c(data_021a71bc);
            return 1;
        }
        func_020550b0(data_021a71bc, 0, 0);
        func_020550a0(data_021a71bc, data_021a716c, 4);
        func_020550a0(data_021a71bc, data_021a7170, 4);
        func_020550a0(data_021a71bc, data_021a7168, 4);
        func_0205bfc8(&data_021a7204, arg1);
    }
    return 0;
}
