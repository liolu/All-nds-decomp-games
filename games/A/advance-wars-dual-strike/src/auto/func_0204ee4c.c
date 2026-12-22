/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02104f54();                         /* extern */
extern M2C_UNK data_022cacf8;

void func_0204ee4c(void) {
    switch ((s32) M2C_FIELD(&data_022cacf8, u8 *, 0)) { /* irregular */
        case 9:
            if (func_02104f54(0x60) != 0) {
                M2C_FIELD(&data_022cacf8, s8 *, 1) = 0x19;
            } else {
                M2C_FIELD(&data_022cacf8, s8 *, 1) = (s8) (M2C_FIELD(&data_022cacf8, u8 *, 0) + 1);
            }
            return;
        case 11:
            if (func_02104f54(0x61) != 0) {
                M2C_FIELD(&data_022cacf8, s8 *, 1) = 0x1A;
            } else {
                M2C_FIELD(&data_022cacf8, s8 *, 1) = (s8) (M2C_FIELD(&data_022cacf8, u8 *, 0) + 1);
            }
            return;
        case 13:
            if (func_02104f54(0x62) != 0) {
                M2C_FIELD(&data_022cacf8, s8 *, 1) = 0x1B;
            } else {
                M2C_FIELD(&data_022cacf8, s8 *, 1) = (s8) (M2C_FIELD(&data_022cacf8, u8 *, 0) + 1);
            }
            return;
        case 25:
            M2C_FIELD(&data_022cacf8, s8 *, 1) = 0xA;
            return;
        case 26:
            M2C_FIELD(&data_022cacf8, s8 *, 1) = 0xC;
            return;
        case 27:
            M2C_FIELD(&data_022cacf8, s8 *, 1) = 0xE;
            return;
        case 24:
            M2C_FIELD(&data_022cacf8, s8 *, 1) = 0x18;
            return;
        default:
            M2C_FIELD(&data_022cacf8, s8 *, 1) = (s8) (M2C_FIELD(&data_022cacf8, u8 *, 0) + 1);
            return;
    }
}
