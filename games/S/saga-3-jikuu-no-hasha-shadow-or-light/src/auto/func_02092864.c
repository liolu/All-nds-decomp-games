/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200e4d4(); /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
extern M2C_UNK data_0212446c;
extern M2C_UNK func_0208d818;
extern M2C_UNK func_0208e094;

void *func_02092864(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212446c;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0200e4d4(temp_r0, 0x48, 8, &func_0208d818, &func_0208e094);
    }
    func_0204e2f4(arg0);
    return arg0;
}
