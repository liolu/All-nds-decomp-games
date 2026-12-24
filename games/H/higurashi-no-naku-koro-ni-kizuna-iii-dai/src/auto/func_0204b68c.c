#include "m2c.h"

s32 func_020536d4();
s32 func_0204ab04();
s32 func_02011dd8();
void func_0204b49c();
extern M2C_UNK data_020e93d8;
extern M2C_UNK data_020e940c;
extern M2C_UNK data_0210cc70;
extern M2C_UNK func_0204b2f4;

s32 func_0204b68c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    void *var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(&data_0210cc70, void **, 4) == 0) {
        func_020536d4(0, &data_020e93d8);
        return 0;
    }
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(&data_0210cc70, void **, 4);
    }
    if (M2C_FIELD(var_r0, s32 *, 0x14) == 0) {
        return 0;
    }
    temp_r0 = func_0204ab04(var_r0);
    if (temp_r0 == 0) {
        func_020536d4(0, &data_020e940c);
        return 0;
    }
    if (arg1 != 0) {
        func_0204b49c(M2C_FIELD(temp_r0, s32 *, 0x1C), M2C_FIELD(&data_0210cc70, s32 *, 0), arg1, func_02011dd8(arg1));
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0xC) = &func_0204b2f4;
    M2C_FIELD(temp_r0, s32 *, 0x14)     = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x18)     = 1;
    M2C_FIELD(temp_r0, s32 *, 0x28)     = (s32) ((arg2 + 7) & ~7);
    return temp_r0;
}
