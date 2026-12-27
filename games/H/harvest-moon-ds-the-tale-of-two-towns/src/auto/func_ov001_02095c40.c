/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                      /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_ov001_020f3df4();               /* extern */
M2C_UNK func_ov001_020f93c8();               /* extern */
extern M2C_UNK data_ov001_0216d50c;

void func_ov001_02095c40(void) {
    if (M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) == 0xA) {
        func_0200a438(M2C_FIELD(M2C_FIELD(&data_ov001_0216d50c, void **, 0xC), void **, 0x10));
        func_0200a438(M2C_FIELD(M2C_FIELD(&data_ov001_0216d50c, void **, 0xC), void **, 0x14));
    }
    if ((M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) != 0xA) && (M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) != 0xE) &&
        (M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) != 0xF) && (M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) != 0x10) &&
        (M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) != 0x11)) {
        func_ov001_020f93c8(0);
        func_ov001_020f93c8(1);
    }
    func_ov001_020f3df4(0);
    M2C_FIELD(&data_ov001_0216d50c, u8 *, 2) = 0xFFU;
    func_0200a438(M2C_FIELD(M2C_FIELD(&data_ov001_0216d50c, void **, 0xC), void **, 8));
    func_0200a438(M2C_FIELD(M2C_FIELD(&data_ov001_0216d50c, void **, 0xC), void **, 0xC));
    func_0200a438(M2C_FIELD(&data_ov001_0216d50c, void **, 0xC));
    M2C_FIELD(&data_ov001_0216d50c, void **, 0xC) = NULL;
    func_0200afcc(2, 0);
}
