/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020ba0a4();                          /* extern */
s32 func_ov001_020ba2e0();                          /* extern */
s32 func_ov001_020ba3a0();                          /* extern */
s32 func_ov001_020ba698();                          /* extern */
s32 func_ov001_020bb4c8();                          /* extern */
s32 func_ov001_020bb594();                          /* extern */

void func_ov001_020b5dbc(void) {
    if (func_ov001_020ba0a4() != 0) {
        func_ov001_020b3a98(0x332);
        return;
    }
    if (func_ov001_020ba2e0() != 0) {
        func_ov001_020b3a98(0x325);
        return;
    }
    if (func_ov001_020ba3a0() != 0) {
        func_ov001_020b3a98(0x326);
        return;
    }
    if (func_ov001_020ba698() != 0) {
        func_ov001_020b3a98(0x32C);
        return;
    }
    if (func_ov001_020bb4c8() != 0) {
        func_ov001_020b3a98(0x30D);
        return;
    }
    if (func_ov001_020bb594() == 0) {
        return;
    }
    func_ov001_020b3a98(0x30E);
}
