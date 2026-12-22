/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200cee8();                            /* extern */
extern s16 data_0206c900;
extern s16 data_020767e0;

void func_0200199c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0206c900       = 0;
    data_020767e0       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_0200cee8();
}
