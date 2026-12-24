/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov046_022212a0();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020ac7d0();
s32 func_020b7774();
void func_020abdb8();
void func_ov046_0222156c();
void func_020af480();
extern M2C_UNK data_ov046_02225b18;

void func_ov046_02221244(s32 arg0) {
    func_ov046_022212a0(arg0);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
        func_020abdb8(arg0 + 0x1C, func_020b7774(0, 0x168));
        func_ov046_0222156c(arg0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov046_02225b18));
}
