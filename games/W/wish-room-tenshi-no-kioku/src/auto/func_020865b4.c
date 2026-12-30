#include "m2c.h"

M2C_UNK func_02052668();                         /* extern */
M2C_UNK func_020688c4();                         /* extern */
M2C_UNK func_02088928();                         /* extern */

s32 func_020865b4(s32 arg0) {
    func_020688c4(arg0 + 0xA0);
    func_02052668(arg0 + 0x80);
    func_02088928(arg0 + 0x50);
    return arg0;
}
