#include "m2c.h"

s32 func_02005f50();
s32 func_0200dd5c();
void func_0200dc40();
s32 func_020050e8();
void func_0200dcc4();
extern M2C_UNK data_0209288c;
extern M2C_UNK data_020a59d0;
extern M2C_UNK data_020a59f4;
extern M2C_UNK data_020a5a60;
extern M2C_UNK data_020a5ef4;
extern M2C_UNK func_0200590c;

s32 func_0200597c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_02005f50(&data_0209288c, -1) >= 0) {
        return -1;
    }
    if (func_0200dd5c(&data_020a5a60) == 0) {
        M2C_FIELD(&data_020a59d0, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(&data_020a5ef4, void **, 4), s32 *, 0x6C);
        M2C_FIELD(&data_020a59f4, s32 *, 0xC) = 1;
    } else if (M2C_FIELD(&data_020a59d0, s32 *, 0xC) == M2C_FIELD(M2C_FIELD(&data_020a5ef4, void **, 4), s32 *, 0x6C)) {
        M2C_FIELD(&data_020a59f4, s32 *, 0xC) = (s32) (M2C_FIELD(&data_020a59f4, s32 *, 0xC) + 1);
    } else {
        func_0200dc40(&data_020a5a60);
        M2C_FIELD(&data_020a59d0, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(&data_020a5ef4, void **, 4), s32 *, 0x6C);
        M2C_FIELD(&data_020a59f4, s32 *, 0xC) = 1;
    }
    temp_r4 = func_020050e8(&func_0200590c, &data_0209288c, arg0, ((s32) &arg0 & ~3) + 4);
    temp_r0 = M2C_FIELD(&data_020a59f4, s32 *, 0xC) - 1;
    M2C_FIELD(&data_020a59f4, s32 *, 0xC) = temp_r0;
    if (temp_r0 == 0) {
        func_0200dcc4(&data_020a5a60);
    }
    return temp_r4;
}
