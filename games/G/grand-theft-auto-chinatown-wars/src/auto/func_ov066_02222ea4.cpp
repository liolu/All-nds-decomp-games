/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02002a58(...);
M2C_UNK func_020a2e2c(...);
M2C_UNK func_020a3a94(...);
s32 func_020af6c4(...);
M2C_UNK func_020af750(...);
M2C_UNK func_020af7a4(...);
M2C_UNK func_020af7b8(...);
extern M2C_UNK data_ov066_02227a70;
extern M2C_UNK data_ov066_02227a78;
extern M2C_UNK data_ov066_02227ce4;
extern M2C_UNK data_ov066_02227cfc;
extern M2C_UNK data_ov066_02227d14;
extern M2C_UNK data_ov066_02227d2c;
extern M2C_UNK data_ov066_02227d44;

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov066_02222ea4(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    u32 temp_r0;

    func_020a2e2c(1, 0);
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x34));
    switch (temp_r0) {
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov066_02227d2c, 0));
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov066_02227d14, 0));
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov066_02227cfc, 0));
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov066_02227ce4, 0));
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) (func_020af6c4(arg0, &data_ov066_02227d44, 0));
            break;
    }
    func_020a3a94(sp14, arg0, *(PAIR8 *) (&data_ov066_02227a78));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp14);
    func_02002a58(sp14);
    func_020a3a94(spC, arg0, *(PAIR8 *) (&data_ov066_02227a70));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, spC);
    func_02002a58(spC);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), -1, 7, 1, 0, 1);
}
}
