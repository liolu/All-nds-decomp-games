/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021146a0();                            /* extern */
s32 func_02114884();                /* extern */
M2C_UNK func_021148ac();          /* extern */
extern u16 data_022d9ee8;
extern M2C_UNK data_022d9eec;
extern M2C_UNK func_02117e58;

void func_02117dc8(void) {
    if (data_022d9ee8 != 0) {
        return;
    }
    data_022d9ee8 = 1;
    func_021146a0();
    M2C_FIELD(&data_022d9eec, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022d9eec, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022d9eec, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022d9eec, s32 *, 0)    = 0;
    M2C_FIELD(&data_022d9eec, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022d9eec, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022d9eec, s16 *, 0x34) = 0;
    do {

    } while (func_02114884(6, 1) == 0);
    func_021148ac(6, &func_02117e58);
}
