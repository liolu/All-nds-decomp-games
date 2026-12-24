/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_ov052_02221b2c(...);
void func_ov052_02221b1c(...);
s32 func_020a1988(...);
void func_020a239c(...);
void func_020a3b24(...);
void func_020af480(...);
extern M2C_UNK data_ov052_022258b0;

void func_ov052_02221abc(s32 arg0) {
    s32 var_r5;

    if (func_020a74d8(arg0 + 0x48) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x48)))->v();
    }
    var_r5 = (s32) (0);
    do {
        func_ov052_02221b2c(arg0 + 0x50, var_r5);
        func_ov052_02221b1c();
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_022258b0));
}
}
