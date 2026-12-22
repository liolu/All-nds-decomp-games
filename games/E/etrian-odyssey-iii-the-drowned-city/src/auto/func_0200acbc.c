/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200757c();                            /* extern */
M2C_UNK func_02007684();          /* extern */
s32 func_020076d0();                /* extern */
extern M2C_UNK data_020ef8c0;
extern M2C_UNK func_0200aa48;

void func_0200acbc(void) {
    if (M2C_FIELD(&data_020ef8c0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020ef8c0, u16 *, 0) = 1U;
    func_0200757c();
    M2C_FIELD(&data_020ef8c0, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020ef8c0, s32 *, 4)    = 0;
    M2C_FIELD(&data_020ef8c0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020ef8c0, s16 *, 0x38) = 0;
    do {

    } while (func_020076d0(6, 1) == 0);
    func_02007684(6, &func_0200aa48);
}
