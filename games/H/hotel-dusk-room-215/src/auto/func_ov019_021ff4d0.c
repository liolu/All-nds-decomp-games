#include "m2c.h"

M2C_UNK func_01ff9878();
M2C_UNK func_01ff987c();
M2C_UNK func_01ff9880();
M2C_UNK func_01ff98f8();
extern M2C_UNK data_ov019_021ffb0c;
extern M2C_UNK data_ov019_021ffb2c;
void func_ov019_021ff4d0(void *arg0) {
    short new_var;
    s32 sp0[68];
    s32 var_r2;
    void *temp_r0;
    func_01ff9878(sp0);
    func_01ff9880(sp0, &data_ov019_021ffb0c, &data_ov019_021ffb2c);
    new_var                             = 0;
    var_r2                              = new_var;
    *((s16 *) (((s8 *) arg0) + 0x1A8C)) = new_var;
    do {
        temp_r0                               = arg0 + (var_r2 * ((unsigned long long) 4));
        temp_r0                               = 0x1000 + temp_r0;
        *((s32 *) (((s8 *) temp_r0) + 0xA6C)) = new_var;
        var_r2 += 1;
    } while (var_r2 <= 3);
    func_01ff98f8(sp0);
    func_01ff987c(sp0);
}
