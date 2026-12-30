#include "m2c.h"

M2C_UNK func_02051f74();           /* extern */
s32 func_02097d3c();                             /* extern */

void func_02052240(s32 arg0) {
    if (func_02097d3c(arg0 + 0x6DC) == 0) {
        return;
    }
    func_02051f74(arg0, arg0 + 0x6DC, 1);
}
