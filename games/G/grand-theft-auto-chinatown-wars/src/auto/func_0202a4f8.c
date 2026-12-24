/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02098acc();                 /* extern */
M2C_UNK func_02098ae4();                      /* extern */
M2C_UNK func_02098af0();                      /* extern */

void func_0202a4f8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1F0) = (s32) ((M2C_FIELD(arg0, s32 *, 0x1F0) & ~0x40) | ((u32) (arg1 << 0x1F) >> 0x19));
    func_02098acc(arg0 + 0x128, arg2);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1F0) << 0x19) >> 0x1F) != 0) {
        func_02098ae4(arg0 + 0x128);
        return;
    }
    func_02098af0(arg0 + 0x128);
}
