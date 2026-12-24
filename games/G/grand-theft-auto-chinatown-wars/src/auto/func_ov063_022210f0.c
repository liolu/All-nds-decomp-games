/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020a69d0();
s32 func_020b43d0();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov063_0222ed10;

void func_ov063_022210f0(s32 arg0) {
    if (func_020a74d8(arg0 + 0x60) != 0) {
        func_020a69d0(arg0 + 0x60, 0);
        func_020b43d0((s32) &data_021ebfe8, 0x273, 0x3C, 0xD, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x3F);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222ed10));
}
