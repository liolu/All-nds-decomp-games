/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_020018c8();                         /* extern */
extern M2C_UNK data_020a9cc4;

void func_02001e60(u16 arg0) {
    M2C_FIELD(&data_020a9cc4, u16 *, 0) =
        (u16) (~arg0 & (M2C_FIELD(&data_020a9cc4, u16 *, 0) | M2C_FIELD(&data_020a9cc4, u16 *, 0x10)));
    M2C_FIELD(&data_020a9cc4, u16 *, 0x10) = arg0;
    switch (arg0) {                                 /* irregular */
        case 0x20:
            *(M2C_UNK *) 0x04000000 = (s32) (*(M2C_UNK *) 0x04000000 | 0x80000000);
            *(u8 *) 0x04000245      = 0x85;
            break;
        case 0x40:
            *(s32 *) 0x04000000 |= 0x80000000;
            *(u8 *) 0x04000246 = 0x85;
            break;
        case 0x0:
            *(M2C_UNK *) 0x04000000 = (s32) (*(M2C_UNK *) 0x04000000 & ~0x80000000);
            break;
    }
    func_020018c8(M2C_FIELD(&data_020a9cc4, u16 *, 0));
}
