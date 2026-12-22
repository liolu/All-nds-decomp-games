#include "m2c.h"

extern M2C_UNK func_02083598;
extern M2C_UNK func_020835cc;
extern M2C_UNK func_02083600;
extern M2C_UNK func_02083644;
extern M2C_UNK func_02083688;
extern M2C_UNK func_020836cc;
extern M2C_UNK func_02083714;
extern M2C_UNK func_02083748;
extern M2C_UNK func_0208377c;
extern M2C_UNK func_020837c0;
extern M2C_UNK func_02083804;
extern M2C_UNK func_02083848;
extern M2C_UNK func_02083890;
extern M2C_UNK func_020838c4;
extern M2C_UNK func_020838f8;
extern M2C_UNK func_0208393c;
extern M2C_UNK func_02083980;
extern M2C_UNK func_020839c4;

void func_0208348c(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (((u32) (temp_r2 << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02083598;
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020835cc;
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_02083600;
        M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_02083644;
        M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_02083688;
        M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_020836cc;
        return;
    }
    if (((u32) (temp_r2 << 0x1E) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02083714;
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02083748;
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_0208377c;
        M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_020837c0;
        M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_02083804;
        M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_02083848;
        return;
    }
    if (((u32) (temp_r2 << 0x1D) >> 0x1F) == 0) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02083890;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020838c4;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &func_020838f8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_0208393c;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_02083980;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_020839c4;
}
