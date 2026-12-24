/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov076_022216b8();
void func_ov076_022217c0();
s32 func_020a74d8();
void func_020a72ac();
void func_020a3b24();
void func_020af480();
extern M2C_UNK data_ov076_02227020;

void func_ov076_02222c8c(s32 arg0) {
    if (func_ov076_022216b8(arg0 + 0x64) == 0) {
        func_ov076_022217c0(arg0 + 0x64, 1);
    }
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020a72ac(arg0 + 0x5C, 0);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a72ac(arg0 + 0x54, 0);
    }
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02227020));
}
