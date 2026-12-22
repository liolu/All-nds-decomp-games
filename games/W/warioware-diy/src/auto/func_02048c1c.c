/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204c6d4();     /* extern */
extern M2C_UNK data_021cc99c;

s32 func_02048c1c(void *arg0) {
    u8 sp0;

    sp0 = 0;
    func_0204c6d4(arg0, &sp0, &data_021cc99c);
    M2C_FIELD(arg0, u8 *, 0xD6) = sp0;
    return 1;
}
