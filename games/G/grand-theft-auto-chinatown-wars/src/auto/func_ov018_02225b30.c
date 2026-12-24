/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov018_02223f20();
s32 func_020a6f30();
void func_ov018_02225bb8();
void func_020be378();
s32 func_ov018_02225bb0();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov018_02226f20;

void func_ov018_02225b30(s32 arg0) {
    u32 temp_r0;

    func_020af454(arg0);
    func_ov018_02223f20(arg0 + 0x24);
    if (func_020a6f30((s32) &data_021ec67c) == 0) {
        func_ov018_02225bb8(arg0);
        func_020be378((s32) &data_021ebfe9, 0, 0, 0);
        return;
    }
    temp_r0 = (u32) func_ov018_02225bb0(arg0 + 0x24);
    switch (temp_r0) {
        case 2:
        case 3:
        case 4:
        case 5:
            func_020af480(arg0, *(PAIR8 *) (&data_ov018_02226f20));
            return;
        default:
            func_ov018_02225bb8(arg0);
            func_020be378((s32) &data_021ebfe9, 0, 0, 0);
            return;
    }
}
