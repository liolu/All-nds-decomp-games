#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_0208c958();                         /* extern */
M2C_UNK func_0208e5cc();                         /* extern */

s32 func_0208fdb4(s32 arg0) {
    func_0208c958(arg0 + 0x11B4);
    func_0208e5cc(arg0);
    func_02004f08(arg0);
    return arg0;
}
