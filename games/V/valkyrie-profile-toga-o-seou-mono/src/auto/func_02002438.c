/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_020018c8();                         /* extern */
extern M2C_UNK data_020a9cc4;

void func_02002438(u16 arg0) {
    M2C_FIELD(&data_020a9cc4, u16 *, 0) =
        (u16) (~arg0 & (M2C_FIELD(&data_020a9cc4, u16 *, 0) | M2C_FIELD(&data_020a9cc4, u16 *, 0x16)));
    M2C_FIELD(&data_020a9cc4, u16 *, 0x16) = arg0;
    if (arg0 != 0) {
        if (arg0 == 0x80) {
            *(s32 *) 0x04001000 |= 0x40000000;
            *(u8 *) 0x04000248 = 0x82;
        }
    } else {
        *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 & ~0x40000000);
    }
    func_020018c8(M2C_FIELD(&data_020a9cc4, u16 *, 0));
}
