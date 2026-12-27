/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020f95f8();  /* extern */
extern void *data_021c3f0c;
extern s32 data_022bf2d4;

void func_02100614(void) {
    func_020f95f8(data_022bf2d4, 0xE, 0xD, 0x1008);
    M2C_FIELD(data_021c3f0c, u8 *, 0x5234) = (u8) (M2C_FIELD(data_021c3f0c, u8 *, 0x5234) | 2);
}
