#include "m2c.h"

M2C_UNK func_02013a38();                            /* extern */
M2C_UNK func_02025748(s32, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK func_0212b02c;
extern M2C_UNK func_0212b08c;

void func_02022fd0(s32 arg0) {
    func_02013a38();
    func_02025748(arg0 + 0x23C8, &func_0212b02c, 0);
    func_02025748(arg0 + 0x33D8, &func_0212b08c, 0);
}
