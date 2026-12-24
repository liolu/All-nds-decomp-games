#include "m2c.h"

s32 func_02004ef0();                         /* extern */
M2C_UNK func_0208b0dc();                         /* extern */
M2C_UNK func_0208e4e8();                      /* extern */
extern M2C_UNK data_020f98e8;
extern s32 data_020fd6d4;

M2C_UNK **func_0208cc1c(M2C_UNK **arg0) {
    *arg0 = &data_020f98e8;
    func_0208b0dc((s8 *) arg0 + 0x64);
    func_0208e4e8((s8 *) arg0 + 0x84);
    if (data_020fd6d4 == 0) {
        data_020fd6d4 = func_02004ef0(0x8000);
    }
    return arg0;
}
