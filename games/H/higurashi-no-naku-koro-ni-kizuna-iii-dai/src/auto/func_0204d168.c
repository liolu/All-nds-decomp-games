#include "m2c.h"

M2C_UNK func_020493b0();                      /* extern */
M2C_UNK func_020497f8();                      /* extern */
M2C_UNK func_02049d00();                      /* extern */
M2C_UNK func_0204d0a0();              /* extern */

void func_0204d168(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_020497f8(arg0 + 0xEC);
        func_0204d0a0(arg0, arg0 + 0x10);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02049d00(arg0 + 0x8C);
        func_0204d0a0(arg0, arg0 + 0xC);
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_020493b0(arg0 + 0x84);
        func_0204d0a0(arg0, arg0 + 8);
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0204d0a0(arg0, arg0 + 8);
}
