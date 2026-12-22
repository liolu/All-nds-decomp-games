/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

void func_020cd470(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x94) != 0) && (M2C_FIELD(arg0, u8 *, 0x96) != 0)) {
        func_ov000_01ff9c0c();
        func_ov000_01ff9c40(M2C_FIELD(arg0, u8 *, 0x94));
        func_ov000_01ff9c98();
        func_ov000_01ffb424(2, 6, 0x44E, M2C_FIELD(arg0, s32 *, 0x90), 0, 0, 0xC);
        func_ov000_01ffb424(2, 6, 0x44F, M2C_FIELD(arg0, s32 *, 0x90), 0, 0, 0xC);
        func_ov000_01ff9c98();
        func_ov000_01ffb424(2, 6, 0x450, M2C_FIELD(arg0, s32 *, 0x90), 0, 0, 0xD);
        func_ov000_01ffb424(2, 6, 0x452, M2C_FIELD(arg0, s32 *, 0x90), 0, 0, 0xD);
    }
}
