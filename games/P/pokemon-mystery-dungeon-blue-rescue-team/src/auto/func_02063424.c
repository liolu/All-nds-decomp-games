/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_020625b4();    /* extern */
M2C_UNK func_020625dc();             /* extern */
M2C_UNK func_02062fd0();                            /* extern */
s32 func_0206349c();                                /* extern */
extern void *data_020e06c4;

void func_02063424(void) {
    func_020625dc(data_020e06c4 + 0x324, 1);
    func_02062fd0();
    M2C_FIELD(data_020e06c4, s32 *, 0x384) = -1;
    if (func_0206349c() != 0) {
        func_020625b4(data_020e06c4 + 4, 2, 0);
    }
    func_020625b4(data_020e06c4 + 4, 0, 1);
}
