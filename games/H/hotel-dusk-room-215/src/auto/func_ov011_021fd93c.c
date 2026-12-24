#include "m2c.h"

void func_02083c54();
s32 func_02083420();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_ov011_02204f44;
extern M2C_UNK data_ov011_02204f5c;
extern M2C_UNK data_ov011_02204f74;
extern M2C_UNK data_ov011_02204f84;
extern M2C_UNK data_ov011_022050ac;

void func_ov011_021fd93c(void *arg0, s32 arg1) {
    s32 sp8[68];

    func_02083c54(&data_020fe578, 6, 0xA, 1, 1);
    func_02083420(&data_020fe578, 6, 0xA);
    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov011_02204f44, &data_ov011_02204f5c);
    if (arg1 == 0) {
        func_02082f9c(&data_020fe578, 6, 0xA, &data_ov011_02204f74, &data_ov011_02204f84, sp8);
        M2C_FIELD(arg0, s8 *, 0x9B5) = 1;
    } else {
        func_02082f9c(&data_020fe578, 6, 0xA, &data_ov011_022050ac, &data_ov011_02204f84, sp8);
    }
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
