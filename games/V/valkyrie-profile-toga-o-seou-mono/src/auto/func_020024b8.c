/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_020018c8();                         /* extern */
extern M2C_UNK data_020a9cc4;

void func_020024b8(u16 arg0) {
    M2C_FIELD(&data_020a9cc4, u16 *, 0) =
        (u16) (~arg0 & (M2C_FIELD(&data_020a9cc4, u16 *, 0) | M2C_FIELD(&data_020a9cc4, u16 *, 0x18)));
    M2C_FIELD(&data_020a9cc4, u16 *, 0x18) = arg0;
    if (arg0 != 0) {
        if (arg0 == 0x100) {
            *(s32 *) 0x04001000 |= 0x80000000;
            *(u8 *) 0x4000249 = 0x83;
        }
    } else {
        *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 & ~0x80000000);
    }
    func_020018c8(M2C_FIELD(&data_020a9cc4, u16 *, 0));
}
