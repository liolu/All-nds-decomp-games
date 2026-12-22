/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_0218c964;

void func_0200a45c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 6) != 0) {
        return;
    }
    switch (M2C_FIELD(&data_0218c964, u8 *, 0)) {   /* irregular */
        case 1:
            if (M2C_FIELD(&data_0218c964, s32 *, 4) == 1) {
                M2C_FIELD(&data_0218c964, s32 *, 4) = 0;
            }
            if ((u32) M2C_FIELD(&data_0218c964, u8 *, 2) < (u32) M2C_FIELD(&data_0218c964, u8 *, 3)) {
                M2C_FIELD(&data_0218c964, u8 *, 2) = (u8) (M2C_FIELD(&data_0218c964, u8 *, 2) + 1);
            } else {
                M2C_FIELD(&data_0218c964, s8 *, 0xC) = (s8) M2C_FIELD(arg0, u16 *, 0);
                M2C_FIELD(&data_0218c964, s8 *, 0xD) = (s8) M2C_FIELD(arg0, u16 *, 2);
                M2C_FIELD(&data_0218c964, u8 *, 1)   = (u8) M2C_FIELD(&data_0218c964, u8 *, 0);
                M2C_FIELD(&data_0218c964, u8 *, 0)   = 2U;
                M2C_FIELD(&data_0218c964, s32 *, 4)  = 1;
            }
            break;
        case 2:
            if (M2C_FIELD(&data_0218c964, s32 *, 4) == 1) {
                M2C_FIELD(&data_0218c964, s32 *, 4) = 0;
            }
            break;
        default:
        case 0:
            M2C_FIELD(&data_0218c964, s8 *, 0xA) = (s8) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(&data_0218c964, s8 *, 0xB) = (s8) M2C_FIELD(arg0, u16 *, 2);
            M2C_FIELD(&data_0218c964, u8 *, 1)   = (u8) M2C_FIELD(&data_0218c964, u8 *, 0);
            M2C_FIELD(&data_0218c964, u8 *, 0)   = 1U;
            M2C_FIELD(&data_0218c964, s32 *, 4)  = 1;
            M2C_FIELD(&data_0218c964, u8 *, 2)   = 0U;
            break;
    }
    M2C_FIELD(&data_0218c964, s8 *, 8) = (s8) M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(&data_0218c964, s8 *, 9) = (s8) M2C_FIELD(arg0, u16 *, 2);
}
