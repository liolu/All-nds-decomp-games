/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02001e80(u8);                          /* extern */
M2C_UNK func_020022e8(u8);                          /* extern */
M2C_UNK func_02002300(u8);                          /* extern */
M2C_UNK func_020027e4(M2C_UNK, s32);                /* extern */
M2C_UNK func_0200288c(M2C_UNK);                     /* extern */
M2C_UNK func_020028f8(u8);                          /* extern */
s32 func_02052b48();                                /* extern */
extern u8 data_020d61ac;
extern u8 data_020d61b8;

void func_020501c4(void) {
    s32 temp_r4;

    if (data_020d61b8 != 0xFF) {
        return;
    }
    temp_r4 = (data_020d61ac * 0x28) + func_02052b48();
    func_0200288c(1);
    func_020027e4(1, M2C_FIELD(temp_r4, s32 *, 0xC));
    func_020027e4(1, M2C_FIELD(temp_r4, s32 *, 0x10));
    func_020027e4(1, M2C_FIELD(temp_r4, s32 *, 0x14));
    func_02001e80((u8) M2C_FIELD(temp_r4, s32 *, 0x1C));
    func_02002300(M2C_FIELD(temp_r4, u8 *, 0x21));
    func_020022e8(M2C_FIELD(temp_r4, u8 *, 0x20));
    func_020028f8((u8) M2C_FIELD(temp_r4, s32 *, 0x18));
}
