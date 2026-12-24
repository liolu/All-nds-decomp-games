/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38(s32);                         /* extern */
s32 func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
extern M2C_UNK data_020d25e4;
extern u8 data_020d61d4;
extern void *data_020d61d8;
extern M2C_UNK func_02052eb0;
extern M2C_UNK func_02052ed0;

void func_02052fa8(void) {
    if (data_020d61d4 != 0xFF) {
        return;
    }
    M2C_FIELD(data_020d61d8, s32 *, 0x30) =
        func_02008bdc(&data_020d25e4, 0, 0xF5, &func_02052ed0, &func_02052eb0, data_020d61d8, 0);
    func_02008b38(M2C_FIELD(data_020d61d8, s32 *, 0x30));
}
