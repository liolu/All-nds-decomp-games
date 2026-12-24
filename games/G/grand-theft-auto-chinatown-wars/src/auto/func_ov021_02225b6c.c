/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_020a7508();
void func_020a6ff0();
void func_020abd84();
void func_020abdb8();
s32 func_020a1988();
void func_020a1b58();
extern M2C_UNK data_021ec67c;

void func_ov021_02225b6c(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    void **temp_r0;
    void **temp_r0_2;

    func_020af454(arg0);
    temp_r0 = *M2C_FIELD(arg0, void ****, 0x44);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u32), 8)(temp_r0, (u32) (M2C_FIELD(arg0, s32 *, 0x48) * 4) >> 2);
    }
    if (func_020a7508(&data_021ec67c) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    (*(s32 *) sp10)           = 0x4B9D99;
    M2C_FIELD(sp10, s32 *, 4) = 0xFFEA207B;
    M2C_FIELD(sp10, s32 *, 8) = 0;
    func_020abd84(&data_021ec67c, sp10, 1);
    func_020abdb8(&data_021ec67c, 0);
    (*(s32 *) sp4)           = 0x4AB800;
    M2C_FIELD(sp4, s32 *, 4) = 0xFFEA2000;
    M2C_FIELD(sp4, s32 *, 8) = 0;
    func_020a1b58(func_020a1988(0), arg0 + 0x4C, sp4, 0, 0);
    temp_r0_2 = *M2C_FIELD(arg0, void ****, 0x3C);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, u32), 8)(temp_r0_2, (u32) (M2C_FIELD(arg0, s32 *, 0x40) * 4) >> 2);
    }
}
