#include "m2c.h"

M2C_UNK func_02093bcc();                   /* extern */
extern M2C_UNK data_021cf510;
extern M2C_UNK data_021cf51c;

void func_020870dc(void) {
    if (M2C_FIELD(&data_021cf510, u8 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021cf510, u8 *, 0)     = 1U;
    M2C_FIELD(&data_021cf510, s32 *, 0x24) = 0;
    M2C_FIELD(&data_021cf510, s32 *, 8)    = 0;
    M2C_FIELD(&data_021cf510, s32 *, 4)    = 0;
    func_02093bcc(&data_021cf51c);
}
