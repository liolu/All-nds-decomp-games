/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020017c0();                            /* extern */
extern M2C_UNK data_020c0764;

void func_02001728(void) {
    M2C_FIELD(&data_020c0764, s32 *, 0xC)  = 0x17;
    M2C_FIELD(&data_020c0764, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0x30) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0x34) = 0xC;
    M2C_FIELD(&data_020c0764, s32 *, 0x38) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0x44) = 1;
    M2C_FIELD(&data_020c0764, s32 *, 0x48) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0x4C) = 0xE;
    M2C_FIELD(&data_020c0764, s32 *, 0x50) = 2;
    M2C_FIELD(&data_020c0764, s32 *, 0x5C) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0x60) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0x64) = 0;
    M2C_FIELD(&data_020c0764, s32 *, 0x68) = 0;
    func_020017c0();
    *(s32 *) 0x04000540 = 2;
    *(s32 *) 0x04000000 &= ~0xE000;
    *(s32 *) 0x04001000 &= ~0xE000;
}
