/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020cadc4();      /* extern */
M2C_UNK func_ov001_020cb0c0(); /* extern */
extern M2C_UNK data_ov001_02176ec0;

void func_ov001_020cdbec(void) {
    func_ov001_020cadc4(0x1C, 0x1D);
    func_ov001_020cb0c0(0xFE, 8, 8, 0x100, 0xC0, 0x3DB, 3);
    func_ov001_020cadc4(0x28E, 0x28F);
    func_ov001_020cb0c0(0xFF, 8, 8, 0x100, 0xC0, 0x3DB, 3);
    M2C_FIELD(&data_ov001_02176ec0, s8 *, 0xBE1) = 0;
    M2C_FIELD(&data_ov001_02176ec0, s8 *, 0xBFD) = 0;
}
