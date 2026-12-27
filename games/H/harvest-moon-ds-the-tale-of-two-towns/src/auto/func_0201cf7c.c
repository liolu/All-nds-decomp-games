/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202d3a0();                            /* extern */
extern s16 data_0203b680;
extern s16 data_0205fd68;

void func_0201cf7c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0203b680       = 0;
    data_0205fd68       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_0202d3a0();
}
