/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b9ff8();                          /* extern */
s32 func_ov001_020ba460();                          /* extern */
s32 func_ov001_020bb020();                          /* extern */
s32 func_ov001_020bb0e4();                          /* extern */

void func_ov001_020b5a00(void) {
    if (func_ov001_020b9ff8() != 0) {
        func_ov001_020b3a98(0x331);
        return;
    }
    if (func_ov001_020ba460() != 0) {
        func_ov001_020b3a98(0x327);
        return;
    }
    if (func_ov001_020bb020() != 0) {
        func_ov001_020b3a98(0x309);
        return;
    }
    if (func_ov001_020bb0e4() == 0) {
        return;
    }
    func_ov001_020b3a98(0x2F4);
}
