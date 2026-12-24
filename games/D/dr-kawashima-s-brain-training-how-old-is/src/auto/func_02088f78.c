/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f148();                                /* extern */
M2C_UNK func_0200f8c4();   /* extern */
M2C_UNK func_02087a48();                            /* extern */
extern s32 data_020e397c;
extern s32 data_020e398c;

void func_02088f78(void) {
    if (data_020e397c == 0) {
        func_0200f8c4(4, 0, 0);
    }
    if ((data_020e398c != 0) && (data_020e398c != 1)) {
        return;
    }
    if (func_0200f148() != 0) {
        return;
    }
    func_02087a48();
}
