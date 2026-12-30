#include "m2c.h"

s32 func_02004ed8();                         /* extern */
M2C_UNK func_0208b1a8();                         /* extern */
M2C_UNK func_0208e5b4();                      /* extern */
extern M2C_UNK data_020fa0dc;
extern s32 data_020fdbd4;

M2C_UNK **func_0208cce8(M2C_UNK **arg0) {
    *arg0 = &data_020fa0dc;
    func_0208b1a8((s8 *) arg0 + 0x64);
    func_0208e5b4((s8 *) arg0 + 0x84);
    if (data_020fdbd4 == 0) {
        data_020fdbd4 = func_02004ed8(0x8000);
    }
    return arg0;
}
