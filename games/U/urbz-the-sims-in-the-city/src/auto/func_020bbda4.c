/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b9570();                            /* extern */
s32 func_020b9754();                /* extern */
M2C_UNK func_020b977c();          /* extern */
extern u16 data_0214cee4;
extern M2C_UNK data_0214cee8;
extern M2C_UNK func_020bbe34;

void func_020bbda4(void) {
    if (data_0214cee4 != 0) {
        return;
    }
    data_0214cee4 = 1;
    func_020b9570();
    M2C_FIELD(&data_0214cee8, s16 *, 0x32) = 0;
    M2C_FIELD(&data_0214cee8, s16 *, 0x36) = 0;
    M2C_FIELD(&data_0214cee8, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_0214cee8, s32 *, 0)    = 0;
    M2C_FIELD(&data_0214cee8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_0214cee8, s16 *, 0x30) = 0;
    M2C_FIELD(&data_0214cee8, s16 *, 0x34) = 0;
    do {

    } while (func_020b9754(6, 1) == 0);
    func_020b977c(6, &func_020bbe34);
}
