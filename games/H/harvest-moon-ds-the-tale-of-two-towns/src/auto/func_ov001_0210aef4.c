/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020e33d4();                          /* extern */
M2C_UNK func_ov001_021052d8();      /* extern */

s32 func_ov001_0210aef4(s32 arg0) {
    if (func_ov001_020e33d4() >= arg0) {
        return 0;
    }
    func_ov001_021052d8(0x35, 0x3C);
    return 1;
}
