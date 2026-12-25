/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_020018c8();                         /* extern */
extern M2C_UNK data_020a9cc4;

void func_02002320(u16 arg0) {
    M2C_FIELD(&data_020a9cc4, u16 *, 0) =
        (u16) (~arg0 & (M2C_FIELD(&data_020a9cc4, u16 *, 0) | M2C_FIELD(&data_020a9cc4, u16 *, 0x12)));
    M2C_FIELD(&data_020a9cc4, u16 *, 0x12) = arg0;
    switch ((s32) arg0) {                           /* irregular */
        case 0x0:
            break;
        case 0x4:
            *(u8 *) 0x04000242 = 0x84;
            break;
        case 0x180:
            *(u8 *) 0x04000249 = 0x81;
        /* fallthrough */
        case 0x80:
            *(u8 *) 0x04000248 = 0x81;
            break;
    }
    func_020018c8(M2C_FIELD(&data_020a9cc4, u16 *, 0));
}
