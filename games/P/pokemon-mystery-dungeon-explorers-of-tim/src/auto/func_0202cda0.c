#include "m2c.h"

s32 func_0202c5c0();                       /* extern */
M2C_UNK func_0202c664();                   /* extern */
M2C_UNK func_0202cacc();                            /* extern */
extern M2C_UNK data_0208f2fc;
extern M2C_UNK data_020a847c;

void func_0202cda0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0202cacc();
    M2C_FIELD(&data_020a847c, s32 *, 0x10)                           = 0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x46C) = arg0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x474) = arg1;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x478) = arg2;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x468) = 2;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 0xC), s32 *, 0x47C) = arg3;
    if (func_0202c5c0(&data_0208f2fc) != 0) {
        return;
    }
    func_0202c664(&data_0208f2fc);
}
