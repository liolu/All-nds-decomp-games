/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016c80();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a723c();
void func_020abf64();
void func_020abf54();
void func_020af480();
extern M2C_UNK data_ov075_02226488;

void func_ov075_02222d28(s32 arg0) {
    func_02016c80(arg0 + 0x48);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a723c(arg0 + 0x1C, 0);
    }
    if ((func_020a74d8(arg0 + 0x60) != 0) && (func_020a6f30(arg0 + 0x60) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        func_020abf64(arg0 + 0x60, 1);
        func_020abf54(arg0 + 0x60, 0xA);
        func_020af480(arg0, *(PAIR8 *) (&data_ov075_02226488));
    }
}
