/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_02019b4c();
void func_02061dd4();
void *func_020197fc();                              /* extern */
void *func_0202f564();            /* extern */
M2C_UNK func_02038394();                         /* extern */
void *func_0206eab8();                              /* extern */
extern M2C_UNK data_02112714;
extern M2C_UNK func_02038288;
extern M2C_UNK func_02061218;
extern M2C_UNK func_02061654;
extern M2C_UNK func_02061d6c;

s32 func_02061eac(void) {
    s32 temp_r5;
    s32 var_r7;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r4;

    temp_r5 = func_0202f368();
    temp_r4 = func_020197fc();
    func_02019b4c(&data_02112714);
    func_0202f564(&func_02038288, 0x15);
    func_02038394(0x708);
    M2C_FIELD(temp_r5, s32 *, 0x38) = 0x12C;
    temp_r0_2                       = func_0206eab8();
    M2C_FIELD(temp_r0_2, u32 *, 0) =
        (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
    if ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 2) >> 0x10) == 0) {
        temp_r0_3 = func_0206eab8();
        M2C_FIELD(temp_r0_3, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) + M2C_FIELD(temp_r0_3, s32 *, 8));
        M2C_FIELD(temp_r5, s32 *, 0x38) =
            (s32) (M2C_FIELD(temp_r5, s32 *, 0x38) -
                   ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 5) >> 0x10) * 0xA));
    } else {
        temp_r0_4 = func_0206eab8();
        M2C_FIELD(temp_r0_4, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_4, s32 *, 4) * M2C_FIELD(temp_r0_4, u32 *, 0)) + M2C_FIELD(temp_r0_4, s32 *, 8));
        M2C_FIELD(temp_r5, s32 *, 0x38) =
            (s32) (((u16) ((u32) (((u32) M2C_FIELD(temp_r0_4, u32 *, 0) >> 0x10) * 5) >> 0x10) * 0xA) +
                   M2C_FIELD(temp_r5, s32 *, 0x38));
    }
    M2C_FIELD(temp_r5, s32 *, 0x3C) = 0x258;
    if (M2C_FIELD(temp_r4, s16 *, 0x16) == 4) {
        M2C_FIELD(temp_r5, s32 *, 0x40) = (s32) (5 - (M2C_FIELD(temp_r4, u8 *, 0x30) * 2));
    } else {
        M2C_FIELD(temp_r5, s32 *, 0x40) = 5;
    }
    func_02061dd4();
    var_r7 = 0;
    do {
        temp_r0_5                         = func_0202f564(&func_02061654, 0x11);
        M2C_FIELD(temp_r0_5, s32 *, 0x24) = temp_r5;
        M2C_FIELD(temp_r0_5, s32 *, 0x28) = var_r7;
        var_r7 += 1;
    } while (var_r7 < 0x3C);
    temp_r0                           = func_0202f564(&func_02061218, 0x12);
    M2C_FIELD(temp_r0, s32 *, 0x28)   = temp_r5;
    M2C_FIELD(temp_r5, M2C_UNK **, 0) = &func_02061d6c;
    return (s32) temp_r0;
}
