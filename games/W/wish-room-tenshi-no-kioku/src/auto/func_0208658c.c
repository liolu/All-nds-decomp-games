#include "m2c.h"

M2C_UNK func_02052664();                         /* extern */
M2C_UNK func_020688b4();                         /* extern */
M2C_UNK func_02088918();                         /* extern */

s32 func_0208658c(s32 arg0) {
    func_02088918(arg0 + 0x50);
    func_02052664(arg0 + 0x80);
    func_020688b4(arg0 + 0xA0);
    return arg0;
}
