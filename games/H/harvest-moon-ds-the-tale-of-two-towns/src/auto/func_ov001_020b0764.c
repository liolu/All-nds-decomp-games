/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
s32 func_ov001_02097eb4();                          /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern M2C_UNK data_ov001_0215c488;

void func_ov001_020b0764(void) {
    func_0200afcc(4, 1);
    if (func_ov001_02097eb4() == 0) {
        return;
    }
    func_ov001_02130b54(0x65);
    M2C_FIELD(&data_ov001_0215c488, M2C_UNK(**)(), 0x34)();
}
