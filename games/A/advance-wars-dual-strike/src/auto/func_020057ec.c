/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02006738();                            /* extern */
M2C_UNK func_020067b4();                            /* extern */
M2C_UNK func_02007870();                     /* extern */
s32 func_020078c0();                                /* extern */
M2C_UNK func_02007934();                     /* extern */
M2C_UNK func_02023f44();                      /* extern */
extern s16 data_0218c730;
extern s16 data_0218c73c;

void func_020057ec(void *arg0) {
    if (func_020078c0() == 0) {
        func_02023f44(arg0);
        return;
    }
    func_02007934(0);
    func_02007870(0);
    M2C_FIELD(arg0, s16 *, 0x64) = 1;
    func_020067b4();
    func_02006738();
    data_0218c730 = 0x160;
    data_0218c73c = 0;
}
