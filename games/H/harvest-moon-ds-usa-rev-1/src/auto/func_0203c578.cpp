#include "m2c.h"
static inline u32 MULTU_HI(u32 a, u32 b) {
    return (u32) (((unsigned long long) a * b) >> 32);
}
static inline s32 MULT_HI(s32 a, s32 b) {
    return (s32) (((long long) a * b) >> 32);
}

struct Clock {
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" M2C_UNK data_02195b68;
struct C2 {
    void *vt;
    C2() {
        vt = &data_02195b68;
    }
};
extern "C" {

M2C_UNK func_02031180(...); /* extern */
M2C_UNK func_020315f0(...); /* extern */
M2C_UNK func_0203c728(...); /* extern */
s32 func_020a4164(...);                             /* extern */
s32 func_020a4194(...);                             /* extern */
extern M2C_UNK data_021887a4;
extern M2C_UNK data_021887b8;
extern M2C_UNK data_021887d0;
extern M2C_UNK data_021887e4;
extern M2C_UNK data_021887f8;
extern M2C_UNK data_02195b68;
extern s8 *data_021cba20;

void func_0203c578(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r8;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;
    u8 temp_r0;

    var_r5 = arg2;
    func_020315f0(arg0, (arg1 * 8) + 0x28, (var_r5 * 8) + 8, 0x29, 1, 0, 0);
    temp_r0 = M2C_FIELD(data_021cba20, u8 *, 0x8e60);
    if (temp_r0 == 2) {
        var_r5 += 2;
        func_02031180(arg0, arg1 + 8, var_r5, &data_021887a4);
    } else if (temp_r0 == 3) {
        var_r5 += 2;
        func_02031180(arg0, arg1 + 6, var_r5, &data_021887b8);
    } else if (temp_r0 == 4) {
        var_r5 += 2;
        func_02031180(arg0, arg1 + 9, var_r5, &data_021887d0);
    } else if (temp_r0 == 5) {
        var_r5 += 2;
        func_02031180(arg0, arg1 + 9, var_r5, &data_021887e4);
    } else if (temp_r0 == 1) {
        var_r5 += 2;
        func_02031180(arg0, arg1 + 6, var_r5, &data_021887f8);
    }
    C2 c;
    var_r5 += 2;
    var_r4 = (((Clock *) &c)->v2() / 36000) % 30;
    for (; var_r4 >= 0; var_r4--, var_r5 += 3) {
        func_0203c728(arg0, arg1, var_r5, var_r4, func_020a4164(var_r4), func_020a4194(var_r4));
    }
}
}
