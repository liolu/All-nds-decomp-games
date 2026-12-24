/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_02038374();
s32 func_0202ac30();
extern M2C_UNK data_0210f608;
extern M2C_UNK func_02048194;
extern M2C_UNK func_020489c8;

void func_02048bd4(void) {
    s32 temp_r4;

    temp_r4 = func_0202f368();
    func_0206e770();
    if (!(M2C_FIELD(temp_r4, s32 *, 0x24) & 1) && (func_02038374() == 2)) {
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_02048194;
        return;
    }
    if (func_0202ac30(M2C_FIELD(&data_0210f608, s32 *, 0xE4), 0) != 0) {
        M2C_FIELD(M2C_FIELD(&data_0210f608, void **, 4), s16 *, 6) = -0x32;
        M2C_FIELD(temp_r4, s32 *, 0x24)                            = (s32) (M2C_FIELD(temp_r4, s32 *, 0x24) | 1);
    }
    if (!(M2C_FIELD(temp_r4, s32 *, 0x24) & 1)) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_0210f608, s32 *, 0xE4), s16 *, 6) =
        (s16) (M2C_FIELD(M2C_FIELD(&data_0210f608, s32 *, 0xE4), s16 *, 6) - 5);
    M2C_FIELD(M2C_FIELD(&data_0210f608, s32 *, 0xE4), s16 *, 8) =
        (s16) (M2C_FIELD(M2C_FIELD(&data_0210f608, s32 *, 0xE4), s16 *, 8) - 5);
    if ((s32) M2C_FIELD(M2C_FIELD(&data_0210f608, s32 *, 0xE4), s16 *, 6) <= 0xA3) {
        M2C_FIELD(temp_r4, s32 *, 0x24)   = 0;
        M2C_FIELD(temp_r4, M2C_UNK **, 0) = &func_020489c8;
    }
}
