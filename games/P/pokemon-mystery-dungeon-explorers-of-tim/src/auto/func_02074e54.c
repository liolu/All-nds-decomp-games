/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070c20();                            /* extern */
s32 func_02070e04();                /* extern */
M2C_UNK func_02070e2c();          /* extern */
extern u16 data_022ba330;
extern M2C_UNK data_022ba334;
extern M2C_UNK func_02074ee4;

void func_02074e54(void) {
    if (data_022ba330 != 0) {
        return;
    }
    data_022ba330 = 1;
    func_02070c20();
    M2C_FIELD(&data_022ba334, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022ba334, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022ba334, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022ba334, s32 *, 0)    = 0;
    M2C_FIELD(&data_022ba334, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022ba334, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022ba334, s16 *, 0x34) = 0;
    do {

    } while (func_02070e04(6, 1) == 0);
    func_02070e2c(6, &func_02074ee4);
}
