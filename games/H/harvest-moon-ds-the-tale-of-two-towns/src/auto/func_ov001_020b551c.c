/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();               /* extern */
s32 func_ov001_020bb430();                          /* extern */
M2C_UNK func_ov001_02120af4();               /* extern */
M2C_UNK func_ov001_02120b18();               /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern M2C_UNK data_02054998;

void func_ov001_020b551c(void) {
    if (func_ov001_0212fde0(0xDFF) != 0) {
        return;
    }
    if (func_ov001_020bb430() == 0) {
        return;
    }
    func_ov001_020b3a98(0x30C);
    M2C_FIELD(&data_02054998, s16 *, 0xDC) = 1;
    func_ov001_02120af4(0x47);
    func_ov001_02120b18(0x47);
}
