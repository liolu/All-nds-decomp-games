/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454(...);
void func_ov083_02227234(...);
void func_ov083_02226068(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020af480(...);
extern M2C_UNK data_ov083_0222dca8;

void func_ov083_022271e0(s32 arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x340) == 0) {
        func_020af454(arg0);
        func_ov083_02227234(arg0 + 0x34);
        func_ov083_02226068(arg0 + 0x26C);
        M2C_FIELD(arg0, u8 *, 0x340) = (u8) (1U);
        if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov083_0222dca8));
        }
    }
}
}
