/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202d230();                      /* extern */
s16 func_02052a6c();                                /* extern */
M2C_UNK func_02052aac();                            /* extern */
M2C_UNK func_02052c40();                            /* extern */
extern void *data_020e061c;

void func_02052d78(s32 arg0) {
    func_02017d34();
    func_02015f40(data_020e061c + 0x3C, 0, 0);
    M2C_FIELD(data_020e061c, s16 *, 0x26) = func_02052a6c();
    func_0202c148(data_020e061c + 4);
    func_02052c40();
    func_02052aac();
    if (arg0 == 0) {
        return;
    }
    func_0202d230(data_020e061c + 4);
}
