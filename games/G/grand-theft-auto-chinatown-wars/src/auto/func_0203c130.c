/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02028e28();                      /* extern */
M2C_UNK func_02136ea8();               /* extern */
extern M2C_UNK data_021e0cf4;

void func_0203c130(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 0) {
        func_02136ea8(*func_02028e28(&data_021e0cf4), arg0, 7);
        return;
    }
    func_02136ea8(M2C_FIELD(func_02028e28(&data_021e0cf4), s32 *, 4), arg0, 7);
}
