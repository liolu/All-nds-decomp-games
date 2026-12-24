/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020af454();
void func_020ac7d0();
void func_020abdb8();
void func_020af480();
extern M2C_UNK data_ov067_02226450;
extern M2C_UNK data_ov067_02226d18;

void func_ov067_0222188c(s32 arg0) {
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020af454(arg0);
        func_020ac7d0(arg0 + 0x38, 0x100000, 0);
        func_020abdb8(arg0 + 0x38, *((M2C_UNK *) ((s8 *) &data_ov067_02226450 + (M2C_FIELD(arg0, s32 *, 0x30) * 4))));
        func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226d18));
    }
}
