/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02099820();                     /* extern */
extern void *data_020d931c;

void func_020993bc(u32 arg0) {
    if (arg0 >= 0x3AU) {
        M2C_FIELD(data_020d931c, s32 *, 0x50) = (s32) (M2C_FIELD(data_020d931c, s32 *, 0x50) + 0xA);
        *(s32 *) 0x04000014 =
            (M2C_FIELD(data_020d931c, s32 *, 0x4C) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(data_020d931c, s32 *, 0x50) << 0x10));
    } else {
        M2C_FIELD(data_020d931c, s32 *, 0x1C) = (s32) (M2C_FIELD(data_020d931c, s32 *, 0x1C) + 0xA);
        *(M2C_UNK *) 0x04000014               = (s32) ((M2C_FIELD(data_020d931c, s32 *, 0x1C) & 0x1FF) |
                                         (0x01FF0000 & (M2C_FIELD(data_020d931c, s32 *, 0x20) << 0x10)));
    }
    if (arg0 != 0x3A) {
        return;
    }
    func_02099820(1);
}
