/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_ov078_022279ac(...);     
M2C_UNK func_ov078_022279e4(...);             
M2C_UNK func_ov078_02227a00(...);             

void func_ov078_02227964(s8 *arg0, s32 arg1) {
    s32 sp0[10];

    M2C_FIELD(arg0, u8 *, 0x1E0) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x1E0) - 1));
    func_ov078_022279ac(arg0 + (arg1 * 0x28), arg0 + (M2C_FIELD(arg0, u8 *, 0x1E0) * 0x28));
    func_ov078_022279e4(sp0);
    func_ov078_022279ac(arg0 + (0x28 * M2C_FIELD(arg0, u8 *, 0x1E0)), sp0);
    func_ov078_02227a00(sp0);
}
}
