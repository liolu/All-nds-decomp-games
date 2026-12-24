/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af454();                      /* extern */
s32 func_ov095_02220d00();            /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_0222890c;

s32 func_ov095_02224d08(void *arg0, s32 arg1) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_020a3818(sp14, (M2C_UNK *) ((s8 *) &data_ov095_0222890c + (0xC * arg1)));
    func_020a6cf8(sp20, arg0 + 0x1B0);
    func_020a2998(sp2C, sp20, sp14);
    func_020a2990(sp10, sp2C);
    if (func_ov095_02220d00(sp10, 0x15) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
            func_020a8364(&data_021ec7a8, 0x4D6, 0, 0xD2, 1, 1, 1, 1);
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x2C)         = arg1;
        M2C_FIELD((arg0 + arg1), s8 *, 0x1C) = 1;
        func_02016c80(arg0 + 0x5AC);
        func_020af454(arg0);
        return 1;
    }
    return 0;
}
