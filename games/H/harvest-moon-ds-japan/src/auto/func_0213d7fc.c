/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213d700();                      /* extern */
M2C_UNK func_02146384();                          /* extern */
s32 func_02146648();                                /* extern */

void func_0213d7fc(void *arg0) {
    func_02146384(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0213d700(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_02146648();
    M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
}
