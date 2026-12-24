/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206eab8();
void func_0205054c();
void func_02050234();
s32 func_0202f564();
void func_02038384();
void func_02038394();
extern s32 data_021105e8;
extern M2C_UNK func_02038288;
extern M2C_UNK func_02050560;

void func_02050584(void) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = -1;
    M2C_FIELD(temp_r0, s16 *, 0x36) = 0;
    if (data_021105e8 == 0) {
        temp_r0_2 = (void *) func_0206eab8(data_021105e8);
        M2C_FIELD(temp_r0_2, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
        M2C_FIELD(temp_r0, s16 *, 0x34) =
            (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 5) >> 0x10) + 3);
    } else {
        temp_r0_3 = (void *) func_0206eab8(data_021105e8);
        M2C_FIELD(temp_r0_3, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_3, s32 *, 4) * M2C_FIELD(temp_r0_3, u32 *, 0)) + M2C_FIELD(temp_r0_3, s32 *, 8));
        M2C_FIELD(temp_r0, s16 *, 0x34) =
            (s16) ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_3, u32 *, 0) >> 0x10) * 3) >> 0x10) + 2);
    }
    var_r2                          = 0;
    M2C_FIELD(temp_r0, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r0, s16 *, 0x34) + 5);
    M2C_FIELD(temp_r0, s16 *, 0x32) = 0;
    do {
        ((struct {
            u8 p[0x38];
            s16 e[1];
        } *) (temp_r0))
            ->e[var_r2] = 0;
        var_r2 += 1;
    } while (var_r2 < 0xD);
    func_0205054c();
    func_02050234();
    func_0202f564(&func_02038288, 0x15);
    func_02038384(1);
    func_02038394(0x640);
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02050560;
}
