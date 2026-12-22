/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_02051f70();                                /* extern */
M2C_UNK func_02051fb0();                            /* extern */
M2C_UNK func_020520e4();                            /* extern */
extern void *data_020e0610;

void func_02052200(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e0610 + 0x70, 0, 0);
    M2C_FIELD(data_020e0610, s16 *, 0x5A) = func_02051f70();
    func_0202c148(data_020e0610 + 0x38);
    func_020520e4();
    func_02051fb0();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e0610 + 0x38);
}
