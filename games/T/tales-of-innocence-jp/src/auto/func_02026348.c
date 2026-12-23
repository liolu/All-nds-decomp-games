/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
M2C_UNK func_02025bf4();                            /* extern */
s32 func_0204a864(); /* extern */
extern M2C_UNK data_0208fa8c;
extern M2C_UNK data_02102f60;
extern M2C_UNK data_02103040;
extern M2C_UNK data_02104340;
extern M2C_UNK func_020263b4;

s32 func_02026348(void) {
    u16 var_r0;

    if ((M2C_FIELD(&data_02102f60, s32 *, 0x1C) == 4) || (M2C_FIELD(&data_02102f60, s32 *, 0x1C) == 6) ||
        (M2C_FIELD(&data_02102f60, s32 *, 0x1C) == 5)) {
        if (M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C) != NULL) {
            M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *), 0x2C)(&data_0208fa8c);
        }
        return 1;
    }
    func_02025ba4(3);
    if (M2C_FIELD(&data_02102f60, s32 *, 0x30) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_0204a864(&func_020263b4, &data_02103040, &data_02104340, 1, (s32) var_r0) != 2) {
        func_02025bf4();
        return 0;
    }
    return 1;
}
