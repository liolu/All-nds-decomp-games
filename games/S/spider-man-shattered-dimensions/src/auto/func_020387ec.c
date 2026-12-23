/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02031cc4(); /* extern */
M2C_UNK func_02032890();                            /* extern */
M2C_UNK func_02032984();                    /* extern */
M2C_UNK func_02033814();                            /* extern */
M2C_UNK func_020389e4();                         /* extern */
M2C_UNK func_02038a0c();                         /* extern */
M2C_UNK func_02038a40();                         /* extern */
M2C_UNK func_02038a64();                         /* extern */
extern M2C_UNK data_02129848;
extern M2C_UNK data_02162ae8;
extern M2C_UNK data_02162b68;

void func_020387ec(void) {
    func_02033814();
    M2C_FIELD(&data_02162b68, s32 *, 0x30) = 0x13;
    func_02031cc4(&data_02162ae8, &data_02129848, 0, 0);
    func_02032890();
    func_020389e4(0x7F);
    func_02038a0c(0x7F);
    func_02038a40(0x7F);
    func_02038a64(0x7F);
    func_02032984(0xA, 2);
}
