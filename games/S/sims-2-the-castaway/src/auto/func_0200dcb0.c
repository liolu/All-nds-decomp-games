/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0205e158(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a2904(s32, s32, M2C_UNK);           /* extern */
s32 func_020a2934();                                /* extern */
M2C_UNK func_020a5d04(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b79d4;
extern M2C_UNK data_020c4328;
extern M2C_UNK func_0200d094;
extern M2C_UNK func_02050758;

void *func_0200dcb0(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b79d4;
    func_0205e158(M2C_FIELD(arg0, s32 *, 0xC), &data_020c4328);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1770);
    if (temp_r4 != 0) {
        func_020a2904(func_020a2934(), temp_r4, 1);
        M2C_FIELD(arg0, s32 *, 0x1770) = 0;
    }
    func_02085a0c(arg0 + 0x2D8, 0xF, 0x154, &func_0200d094);
    func_02085a0c(arg0 + 0xC8, 4, 0x84, &func_02050758);
    func_020a9d44(arg0 + 0x38);
    func_020a5d04(arg0);
    func_020997f8(arg0);
    return arg0;
}
