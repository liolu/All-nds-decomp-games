#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_ov012_02208220;
extern M2C_UNK data_ov012_02208234;
extern M2C_UNK data_ov012_02208330;
extern M2C_UNK data_ov012_02208338;
extern M2C_UNK data_ov012_0220833c;
extern M2C_UNK data_ov012_02208348;
extern M2C_UNK data_ov012_02208350;
extern M2C_UNK data_ov012_0220835c;
extern M2C_UNK data_ov012_02208368;
extern M2C_UNK data_ov012_02208370;
extern M2C_UNK data_ov012_02208374;
extern M2C_UNK data_ov012_0220837c;
extern M2C_UNK data_ov012_02208380;
extern M2C_UNK data_ov012_02208388;

void func_ov012_02204b04(void *arg0) {
    s32 sp8[68];
    s16 temp_r0;

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov012_02208220, &data_ov012_02208234);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2EC);
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
            func_02082f9c(&data_020fe578, 6, 9, &data_ov012_02208330, &data_ov012_02208338, sp8);
            func_020834fc(&data_020fe578, 6, 9, -1, -1);
            func_02082f9c(&data_020fe578, 6, 0xB, &data_ov012_0220833c, &data_ov012_02208348, sp8);
            func_020834fc(&data_020fe578, 6, 0xB, -1, -1);
            break;
        case 3:
            func_02082f9c(&data_020fe578, 6, 9, &data_ov012_02208350, &data_ov012_02208338, sp8);
            func_020834fc(&data_020fe578, 6, 9, -1, -1);
            break;
        case 4:
            func_02082f9c(&data_020fe578, 6, 9, &data_ov012_0220835c, &data_ov012_02208338, sp8);
            func_020834fc(&data_020fe578, 6, 9, -1, -1);
            break;
    }
    func_02082f9c(&data_020fe578, 6, 0xC, &data_ov012_02208368, &data_ov012_02208370, sp8);
    func_020834fc(&data_020fe578, 6, 0xC, -1, -1);
    func_02082f9c(&data_020fe578, 6, 0xD, &data_ov012_02208374, &data_ov012_0220837c, sp8);
    func_020834fc(&data_020fe578, 6, 0xD, -1, -1);
    func_02082f9c(&data_020fe578, 6, 0xE, &data_ov012_02208380, &data_ov012_02208388, sp8);
    func_020834fc(&data_020fe578, 6, 0xE, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
