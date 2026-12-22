/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200d93c();                            /* extern */
extern s16 data_020e15e0;
extern s16 data_020fe440;

void func_02001238(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020e15e0       = 0;
    data_020fe440       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_0200d93c();
}
