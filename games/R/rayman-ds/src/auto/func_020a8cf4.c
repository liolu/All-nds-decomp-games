/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a818c();                            /* extern */
s32 func_020a8370();                /* extern */
M2C_UNK func_020a8398();          /* extern */
extern u16 data_020e2a58;
extern M2C_UNK data_020e2a5c;
extern M2C_UNK func_020a8d84;

void func_020a8cf4(void) {
    if (data_020e2a58 != 0) {
        return;
    }
    data_020e2a58 = 1;
    func_020a818c();
    M2C_FIELD(&data_020e2a5c, s16 *, 0x32) = 0;
    M2C_FIELD(&data_020e2a5c, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020e2a5c, s16 *, 0xC)  = 0;
    M2C_FIELD(&data_020e2a5c, s32 *, 0)    = 0;
    M2C_FIELD(&data_020e2a5c, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020e2a5c, s16 *, 0x30) = 0;
    M2C_FIELD(&data_020e2a5c, s16 *, 0x34) = 0;
    do {

    } while (func_020a8370(6, 1) == 0);
    func_020a8398(6, &func_020a8d84);
}
