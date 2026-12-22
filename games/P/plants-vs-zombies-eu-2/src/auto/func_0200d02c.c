/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200d044();                            /* extern */
extern M2C_UNK data_0210073c;

void func_0200d02c(s32 arg0) {
    M2C_FIELD(&data_0210073c, s32 *, 0x14) = arg0;
    func_0200d044();
}
