#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
s32 func_02084d10();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_02101a58;
extern M2C_UNK data_ov012_0220b7a0;
extern M2C_UNK data_ov012_0220b7b4;
extern M2C_UNK data_ov012_0220b8b0;
extern M2C_UNK data_ov012_0220b8b8;
extern M2C_UNK data_ov012_0220b8bc;
extern M2C_UNK data_ov012_0220b8c8;
extern M2C_UNK data_ov012_0220b8d0;
extern M2C_UNK data_ov012_0220b8dc;
extern M2C_UNK data_ov012_0220b8e8;
extern M2C_UNK data_ov012_0220b8f0;
extern M2C_UNK data_ov012_0220b8f4;
extern M2C_UNK data_ov012_0220b8fc;
extern M2C_UNK data_ov012_0220b900;
extern M2C_UNK data_ov012_0220b908;

void func_ov012_02208074(void *arg0) {
    s32 sp8[68];
    s16 temp_r0;

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov012_0220b7a0, &data_ov012_0220b7b4);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2EC);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
            func_020847b0(&data_02101a58, 6, 9, &data_ov012_0220b8b0, &data_ov012_0220b8b8, sp8);
            func_02084d10(&data_02101a58, 6, 9, -1, -1);
            func_020847b0(&data_02101a58, 6, 0xB, &data_ov012_0220b8bc, &data_ov012_0220b8c8, sp8);
            func_02084d10(&data_02101a58, 6, 0xB, -1, -1);
            break;
        case 3:
            func_020847b0(&data_02101a58, 6, 9, &data_ov012_0220b8d0, &data_ov012_0220b8b8, sp8);
            func_02084d10(&data_02101a58, 6, 9, -1, -1);
            break;
        case 4:
            func_020847b0(&data_02101a58, 6, 9, &data_ov012_0220b8dc, &data_ov012_0220b8b8, sp8);
            func_02084d10(&data_02101a58, 6, 9, -1, -1);
            break;
    }
    func_020847b0(&data_02101a58, 6, 0xC, &data_ov012_0220b8e8, &data_ov012_0220b8f0, sp8);
    func_02084d10(&data_02101a58, 6, 0xC, -1, -1);
    func_020847b0(&data_02101a58, 6, 0xD, &data_ov012_0220b8f4, &data_ov012_0220b8fc, sp8);
    func_02084d10(&data_02101a58, 6, 0xD, -1, -1);
    func_020847b0(&data_02101a58, 6, 0xE, &data_ov012_0220b900, &data_ov012_0220b908, sp8);
    func_02084d10(&data_02101a58, 6, 0xE, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
