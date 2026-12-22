/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020258dc(); /* extern */
M2C_UNK func_02025940(); /* extern */
extern M2C_UNK data_020ca2a8;

void func_02020058(void) {
    *(u16 *) 0x0400000E = (*(u16 *) 0x0400000E & 0x43) | 0xE080;
    func_02025940(M2C_FIELD(&data_020ca2a8, s32 *, 0x2C), 0, 0x200, 0);
    func_020258dc(M2C_FIELD(&data_020ca2a8, s32 *, 0x20), 0, 0x33000, 0);
}
