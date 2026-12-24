/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207c074();                                /* extern */
M2C_UNK func_020802f4();                            /* extern */
s32 func_02081318();                                /* extern */
extern M2C_UNK data_020d8dc4;
extern M2C_UNK data_020d8dec;

void func_020805f0(void) {
    if (func_0207c074() <= 0x19) {
        if (func_02081318() == 0) {
            func_020802f4();
            M2C_FIELD(&data_020d8dec, s8 *, 0x36)  = 1;
            M2C_FIELD(&data_020d8dec, s16 *, 0x30) = 0;
            return;
        }
        if (func_02081318() == 1) {
            func_020802f4();
            M2C_FIELD(&data_020d8dec, s8 *, 0x37)  = 1;
            M2C_FIELD(&data_020d8dec, s16 *, 0x32) = 0;
            return;
        }
        if (func_02081318() != 2) {
            return;
        }
        func_020802f4();
        M2C_FIELD(&data_020d8dec, s8 *, 0x38)  = 1;
        M2C_FIELD(&data_020d8dec, s16 *, 0x34) = 0;
        return;
    }
    if (func_02081318() == 0) {
        func_020802f4();
        M2C_FIELD(&data_020d8dc4, s8 *, 0x24)  = 1;
        M2C_FIELD(&data_020d8dc4, s16 *, 0x20) = 0;
        return;
    }
    if (func_02081318() != 1) {
        return;
    }
    func_020802f4();
    M2C_FIELD(&data_020d8dc4, s8 *, 0x25)  = 1;
    M2C_FIELD(&data_020d8dc4, s16 *, 0x22) = 0;
}
