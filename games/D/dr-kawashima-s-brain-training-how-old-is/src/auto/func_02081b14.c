/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_020817f0();                      /* extern */
M2C_UNK func_02081950();                      /* extern */
M2C_UNK func_02081a5c();                      /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_02081b14(void *arg0) {
    M2C_UNK var_r3;
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        var_r3 = 0xE;
    } else {
        var_r3 = 0xD;
    }
    func_02069178(arg0, 1, 0, var_r3);
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
    func_02068ae4(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6D0);
    if (temp_r0 == 2) {
        func_02081a5c(arg0);
    } else if (temp_r0 == 3) {
        func_02081950(arg0);
    } else {
        func_020817f0(arg0);
    }
    func_02068a90(arg0, 0);
    func_02068a90(arg0, 1);
}
