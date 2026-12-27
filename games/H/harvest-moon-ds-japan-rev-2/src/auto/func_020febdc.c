/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f7cf0();  /* extern */
extern void *data_021c230c;
extern s32 data_022bd6d8;

void func_020febdc(void) {
    func_020f7cf0(data_022bd6d8, 0xE, 0xD, 0x1008);
    M2C_FIELD(data_021c230c, u8 *, 0x5234) = (u8) (M2C_FIELD(data_021c230c, u8 *, 0x5234) | 2);
}
