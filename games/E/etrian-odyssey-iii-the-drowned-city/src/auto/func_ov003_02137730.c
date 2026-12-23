/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
M2C_UNK *func_020a18b4();                        /* extern */
extern M2C_UNK data_ov003_021653a8;

void func_ov003_02137730(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        func_0201d1d0(M2C_FIELD(arg0, s32 *, 0x10), -1, 1, 0, &data_ov003_021653a8);
        return;
    }
    func_0201d1d0(M2C_FIELD(arg0, s32 *, 0x10), -1, 1, 0, func_020a18b4(arg1));
}
