/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02007ac4(...);         
M2C_UNK func_0205e944(...);                       
extern M2C_UNK data_027e0118;

void func_0205ea4c(s32 *arg0) {
    s32 *sp0;
    s32 var_r4;
    s32 *var_r5;

    var_r4 = (s32) (0);
    sp0 = (s32 *) (arg0);
    var_r5 = (s32 *) (arg0);
    do {
        func_02007ac4(&data_027e0118, *var_r5, 0);
        var_r4 += 1;
        var_r5 = (s32 *) ((s32 *) ((s8 *) var_r5 + 4));
    } while (var_r4 < 6);
    func_0205e944(sp0);
    func_02007ac4(&data_027e0118, M2C_FIELD(sp0, s32 *, 0x2C), 0);
    M2C_FIELD(sp0, s32 *, 0x2C) = (s32) (0);
}
}
