/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200ccf0(); /* extern */
extern M2C_UNK data_021156c0;

void func_020177ac(void *arg0, M2C_UNK arg1, u32 arg2, u32 arg3) {
    if (arg3 == 0) {
        return;
    }
    func_0200ccf0(&data_021156c0, M2C_FIELD(arg0, s32 *, 4), (arg2 >> 1) + (M2C_FIELD(arg0, s32 *, 0x10) * 0x10), arg1,
                  arg3 >> 1);
}
