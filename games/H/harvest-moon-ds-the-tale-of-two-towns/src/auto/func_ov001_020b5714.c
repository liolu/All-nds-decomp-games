/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020b3a98();                   /* extern */
s32 func_ov001_020b62fc();                          /* extern */
s32 func_ov001_020b845c();                          /* extern */
s32 func_ov001_020b85dc();                          /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */

void func_ov001_020b5714(void) {
    if (func_ov001_020b62fc() != 0) {
        func_ov001_020b3a98(0x2CB);
        return;
    }
    if (func_ov001_020b845c() != 0) {
        func_ov001_020b3a98(0xDF);
        func_ov001_0212fd9c(0x512);
        return;
    }
    if (func_ov001_020b85dc() == 0) {
        return;
    }
    func_ov001_020b3a98(0xDE);
    func_ov001_0212fd9c(0x514);
}
