/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020530fc();          /* extern */
M2C_UNK func_0205f39c(); /* extern */
M2C_UNK func_0206a468();                      /* extern */
extern M2C_UNK data_02102030;
extern M2C_UNK data_02102db8;

void func_0206a38c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 7) == 0) && (M2C_FIELD(arg0, u8 *, 6) == 0) && (M2C_FIELD(arg0, u8 *, 8) == 0)) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 6) = 0U;
    M2C_FIELD(arg0, u8 *, 7) = 0U;
    M2C_FIELD(arg0, u8 *, 8) = 0U;
    func_0205f39c(&data_02102db8, 0, 0x13, 0);
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0xFF;
    M2C_FIELD(arg0, s16 *, 0x10) = 0xBF;
    func_0206a468(arg0);
    func_020530fc(&data_02102030, 0x200);
}
