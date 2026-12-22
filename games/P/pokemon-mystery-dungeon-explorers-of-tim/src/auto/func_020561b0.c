#include "m2c.h"

M2C_UNK func_02003124();                 /* extern */

void func_020561b0(void *arg0) {
    func_02003124(arg0, 0x608);
    M2C_FIELD(arg0, s16 *, 0x602) = 1;
    M2C_FIELD(arg0, s8 *, 0x604)  = 1;
    M2C_FIELD(arg0, s16 *, 0x602) = 1;
}
