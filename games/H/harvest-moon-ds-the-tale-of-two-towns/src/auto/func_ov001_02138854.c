/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020fb20c();                      /* extern */
M2C_UNK func_ov001_020fb474();                    /* extern */
M2C_UNK func_ov001_02113724();      /* extern */
M2C_UNK func_ov001_0211cb8c();                      /* extern */
M2C_UNK func_ov001_021391a8();                   /* extern */
M2C_UNK func_ov001_021391c8();               /* extern */
extern u8 data_0205a6b0;
extern M2C_UNK data_ov001_0224ea40;

void func_ov001_02138854(void) {
    M2C_FIELD(M2C_FIELD(&data_ov001_0224ea40, void **, 4), s8 *, 0)  = 1;
    M2C_FIELD(M2C_FIELD(&data_ov001_0224ea40, void **, 4), s8 *, 1)  = 0x5A;
    M2C_FIELD(M2C_FIELD(&data_ov001_0224ea40, void **, 4), s16 *, 2) = 0;
    func_ov001_021391c8(2);
    func_ov001_021391a8(0x1C20);
    func_ov001_0211cb8c();
    func_ov001_02113724(0x364, 0xA);
    func_ov001_020fb20c();
    func_ov001_020fb474(data_0205a6b0);
}
