/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                         /* extern */
M2C_UNK func_02008160();                         /* extern */
M2C_UNK func_0202b010();                         /* extern */
M2C_UNK func_0202b194();                         /* extern */

s32 func_0202b244(s32 arg0) {
    func_02007e44(arg0 + 0x38);
    func_02008160(arg0 + 0x38);
    func_0202b194(arg0 + 0x14);
    func_0202b010(arg0);
    return arg0;
}
