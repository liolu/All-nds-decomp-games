/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214e7a4();                            /* extern */
s32 func_0214e988();                /* extern */
M2C_UNK func_0214e9b0();          /* extern */
extern u16 data_022ef1e4;
extern M2C_UNK data_022ef1e8;
extern M2C_UNK func_02151080;

void func_02150ff0(void) {
    if (data_022ef1e4 != 0) {
        return;
    }
    data_022ef1e4 = 1;
    func_0214e7a4();
    M2C_FIELD(&data_022ef1e8, s16 *, 0x32) = 0;
    M2C_FIELD(&data_022ef1e8, s16 *, 0x36) = 0;
    M2C_FIELD(&data_022ef1e8, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_022ef1e8, s32 *, 0)    = 0;
    M2C_FIELD(&data_022ef1e8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_022ef1e8, s16 *, 0x30) = 0;
    M2C_FIELD(&data_022ef1e8, s16 *, 0x34) = 0;
    do {

    } while (func_0214e988(6, 1) == 0);
    func_0214e9b0(6, &func_02151080);
}
