/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a58();                             /* extern */
s16 func_01ff8a88();                             /* extern */
M2C_UNK func_02018438();             /* extern */
s32 func_0201856c();           /* extern */
M2C_UNK func_0201a038();       /* extern */
extern M2C_UNK data_02161b68;
extern M2C_UNK data_02178100;
extern M2C_UNK data_021789e0;
extern M2C_UNK data_021ede18;

s32 func_0209cb2c(void) {
    s32 sp0[8];

    func_02018438(sp0, 0x1A);
    (*(s32 **) sp0)          = &data_02161b68;
    M2C_FIELD(sp0, s16 *, 8) = 0x20;
    if (func_0201856c(&data_021789e0, sp0) == 0) {
        return 0;
    }
    M2C_FIELD(sp0, s32 *, 16)   = func_01ff8a58(0);
    M2C_FIELD(sp0, s16 *, 0x14) = func_01ff8a88(0);
    M2C_FIELD(sp0, u8 *, 0x16)  = (u8) M2C_FIELD(&data_021ede18, u8 *, 0x1D);
    func_0201a038(&data_02178100, sp0);
    return 1;
}
