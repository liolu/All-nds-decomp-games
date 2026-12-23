/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bf98();         /* extern */
M2C_UNK func_0209049c();                   /* extern */
s32 func_02092a04();                             /* extern */
M2C_UNK func_02092e3c();                   /* extern */
s32 func_02092fc0();                                /* extern */
extern M2C_UNK data_020d7320;
extern M2C_UNK data_020d7324;
extern M2C_UNK data_020d7340;
extern M2C_UNK func_02092fcc;
extern M2C_UNK func_02093004;

s32 func_02092e74(void) {
    if (M2C_FIELD(&data_020d7320, s32 *, 0) != 0) {
        return func_02092fc0();
    }
    M2C_FIELD(&data_020d7320, s32 *, 0) = 1;
    if (func_02092a04(2) != 0) {
        func_0208bf98(0, &data_020d7340, 0x4C);
        func_02092e3c(&func_02092fcc);
        M2C_FIELD(&data_020d7320, M2C_UNK **, 4) = &func_02093004;
        M2C_FIELD(&data_020d7320, s32 *, 8)      = 0;
        func_0209049c(&data_020d7324);
        return 1;
    }
    return 0;
}
