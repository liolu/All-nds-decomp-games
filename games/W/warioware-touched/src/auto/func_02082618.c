/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207edec();                            /* extern */
s32 func_0207efd0();                /* extern */
M2C_UNK func_0207eff8();          /* extern */
extern u16 data_0226f764;
extern M2C_UNK data_0226f768;
extern M2C_UNK func_020826a8;

void func_02082618(void) {
    if (data_0226f764 != 0) {
        return;
    }
    data_0226f764 = 1;
    func_0207edec();
    M2C_FIELD(&data_0226f768, s16 *, 0x32) = 0;
    M2C_FIELD(&data_0226f768, s16 *, 0x36) = 0;
    M2C_FIELD(&data_0226f768, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_0226f768, s32 *, 0)    = 0;
    M2C_FIELD(&data_0226f768, s32 *, 0x10) = 0;
    M2C_FIELD(&data_0226f768, s16 *, 0x30) = 0;
    M2C_FIELD(&data_0226f768, s16 *, 0x34) = 0;
    do {

    } while (func_0207efd0(6, 1) == 0);
    func_0207eff8(6, &func_020826a8);
}
