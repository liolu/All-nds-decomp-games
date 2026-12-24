/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008b38(s32);                         /* extern */
s32 func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
extern M2C_UNK data_020d23ec;
extern u8 data_020d6174;
extern void *data_020d6178;
extern M2C_UNK func_02045710;
extern M2C_UNK func_02045730;

void func_02045808(void) {
    if (data_020d6174 != 0xFF) {
        return;
    }
    M2C_FIELD(data_020d6178, s32 *, 0x28) =
        func_02008bdc(&data_020d23ec, 0, 0xF5, &func_02045730, &func_02045710, data_020d6178, 0);
    func_02008b38(M2C_FIELD(data_020d6178, s32 *, 0x28));
}
