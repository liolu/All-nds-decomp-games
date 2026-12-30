#include "m2c.h"

s32 func_02004ec8();                         /* extern */
M2C_UNK func_0208c944();                         /* extern */
M2C_UNK func_0208fe80();                      /* extern */
extern M2C_UNK data_020f977c;
extern s32 data_020fdb14;

M2C_UNK **func_0208e484(M2C_UNK **arg0) {
    *arg0 = &data_020f977c;
    func_0208c944((s8 *) arg0 + 0x64);
    func_0208fe80((s8 *) arg0 + 0x84);
    if (data_020fdb14 == 0) {
        data_020fdb14 = func_02004ec8(0x8000);
    }
    return arg0;
}
