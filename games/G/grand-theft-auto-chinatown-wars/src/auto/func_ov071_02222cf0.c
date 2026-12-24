/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a6f30();
void func_020af480();
void func_020af454();
void func_ov071_02222a30();
void func_020be378();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02226b50;

void func_ov071_02222cf0(s32 arg0) {
    if (func_020a6f30((s32) &data_021ec67c) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226b50));
        return;
    }
    func_020af454(arg0);
    func_ov071_02222a30(arg0);
    func_020be378((s32) &data_021ebfe9, 0, 3, 0x4D9);
}
