/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0201f994();
s32 func_0200f278();
s32 func_0201faec();
M2C_UNK func_0200debc();
extern M2C_UNK data_020ade94;

s32 func_0201f8e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_0201f994(arg0, arg1, arg2);
    if (M2C_FIELD(&data_020ade94, s32 *, 0x48) != 0) {
        return 0;
    }
    func_0200f278(0, arg0, arg1);
    func_0200debc(arg0, arg1);
    return func_0201faec(1, arg0, arg0 + ((u32) arg1 >> 1), (s32) ((u32) arg1 >> 1), arg2, 0, 0, 1, arg3, 0x7F, 0, 0x7F, arg4, arg5, arg6);
}
