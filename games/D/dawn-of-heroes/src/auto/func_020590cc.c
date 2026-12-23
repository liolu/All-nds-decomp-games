/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02057fac();                 /* extern */
extern void *data_020c4224;

void func_020590cc(s32 arg0) {
    if (arg0 == 0) {
        func_02057fac(data_020c4224, 0xD);
        M2C_FIELD(data_020c4224, s16 *, 0x3E) = 3;
    }
}
