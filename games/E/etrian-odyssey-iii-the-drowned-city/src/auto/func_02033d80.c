/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200c1f4();                            /* extern */
extern s16 data_020e5a48;
extern s16 data_0210ea6c;

void func_02033d80(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020e5a48       = 0;
    data_0210ea6c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_0200c1f4();
}
