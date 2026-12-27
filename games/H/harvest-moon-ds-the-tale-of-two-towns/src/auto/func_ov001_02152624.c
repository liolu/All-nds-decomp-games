/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b514();            /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020a0fac();                          /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
M2C_UNK func_ov001_02141cf8();                      /* extern */
M2C_UNK func_ov001_02152c08();                      /* extern */
extern u16 data_0205a7b8;

void func_ov001_02152624(void) {
    func_ov001_02152c08();
    func_ov001_02141cf8();
    if (!(data_0205a7b8 & 2) && (func_ov001_020a0fac() == 0)) {
        return;
    }
    func_ov001_02130b54(0x66);
    func_ov001_02099840(1);
    func_0200b514(6, 2);
}
