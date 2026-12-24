/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_ov104_02224e80();
void func_020ac7d0();
void func_020af480();
s32 func_020a74f0();
void func_ov104_02224de0();
extern M2C_UNK data_ov104_0222ba10;
extern M2C_UNK data_ov104_0222bb28;

void func_ov104_02226e88(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_020af454(arg0);
        if (func_ov104_02224e80(arg0) != 0) {
            func_020ac7d0(arg0 + 0x34, 0x100000, 0);
        }
    } else {
        if (arg2 == 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222bb28));
            return;
        }
        if (func_ov104_02224e80(arg0) != 0) {
            if (func_020a74f0(arg0 + 0x34) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov104_0222ba10));
                return;
            }
            func_ov104_02224de0(arg0);
            return;
        }
        func_ov104_02224de0(arg0);
    }
}
