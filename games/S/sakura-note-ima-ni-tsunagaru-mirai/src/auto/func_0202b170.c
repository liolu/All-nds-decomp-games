/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202b25c();
void func_01ff85cc();
void func_0202a788();
extern M2C_UNK data_020933e0;
extern M2C_UNK data_02093608;

void *func_0202b170(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *var_r0;
    s32 temp_r0;

    var_r0 = arg3 != 0 ? arg3 : (void *) &data_02093608;
    temp_r0 = func_0202b25c(var_r0);
    M2C_FIELD(arg0, s32 *, 0xF4) = temp_r0;
    func_01ff85cc(arg0, arg1, M2C_FIELD(arg0, s32 *, 0xF4));
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) &data_020933e0;
    func_0202a788((u8 *) arg0 + 0x10, arg3);
    M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    return arg0;
}
