#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_02017904(...);
s32 func_0202f820(...);
s32 func_0201791c(...);
void func_0202f8cc(...);
void func_01ffebc8(...);
M2C_UNK func_020178a4(...);              

void func_ov001_021d07dc(s8 *arg0) {
    s32 temp_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 temp_r7;

    M2C_FIELD(arg0, u8 *, 0xB8) = (u8) (1U);
    do {
        var_r6 = (s32) (func_02017904(arg0 + 4, 0));
        if (var_r6 != 0) {
            do {
                if ((M2C_FIELD(var_r6, s32 *, 0x3C) == 1) && (func_0202f820(arg0 + 0x10, M2C_FIELD(M2C_FIELD(var_r6, s8 **, 0x38), s32 *, 0xC84)) == 0)) {
                    temp_r7 = (s32) (func_0201791c(arg0 + 4, var_r6));
                    func_020178a4(arg0 + 4, (s8 *) var_r6);
                    if (var_r6 != 0) {
                        ((VC1 *) (var_r6))->v();
                    }
                    var_r6 = (s32) (temp_r7);
                }
                var_r6 = (s32) (func_02017904(arg0 + 4, var_r6));
            } while (var_r6 != 0);
        }
        func_0202f8cc(arg0 + 0x10);
        func_01ffebc8();
    } while (M2C_FIELD(arg0, u8 *, 0xB8) != 0);
    var_r6_2 = (s32) (func_02017904(arg0 + 4, 0));
    if (var_r6_2 == 0) {
        return;
    }
    do {
        temp_r5 = (s32) (func_0201791c(arg0 + 4, var_r6_2));
        func_020178a4(arg0 + 4, (s8 *) var_r6_2);
        if (var_r6_2 != 0) {
            ((VC0 *) ((M2C_UNK *)var_r6_2))->v();
        }
        var_r6_2 = (s32) (func_02017904(arg0 + 4, temp_r5));
    } while (var_r6_2 != 0);
}
}
