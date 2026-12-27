/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */
s32 func_ov001_021033a0();                          /* extern */
M2C_UNK func_ov001_02130be0(); /* extern */
M2C_UNK func_ov001_02130c7c();                      /* extern */

void func_ov001_02101b30(s32 arg0) {
    if (func_ov001_021033a0() != 0) {
        return;
    }
    func_ov001_02130c7c();
    if (arg0 != 5) {
        return;
    }
    if (M2C_FIELD(func_0200c0bc(), s8 *, 4) == 3) {
        return;
    }
    func_ov001_02130be0(0xA8, 0x1ED, 0xA9);
}
