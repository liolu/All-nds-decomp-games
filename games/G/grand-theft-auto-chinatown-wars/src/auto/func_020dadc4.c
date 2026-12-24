/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dadb8();                     /* extern */
M2C_UNK func_020dafe8();                      /* extern */
extern M2C_UNK data_0215547c;

void func_020dadc4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (func_020dadb8(arg0, arg1 + 1) - *((M2C_UNK *) ((s8 *) &data_0215547c + (arg1 * 4))));
    func_020dafe8(arg0);
}
