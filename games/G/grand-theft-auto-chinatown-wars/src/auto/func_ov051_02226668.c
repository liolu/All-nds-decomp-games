/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020acd88();
s32 func_020b7774();
s32 func_020b439c();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov051_0222e898;

void func_ov051_02226668(s32 arg0) {
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020acd88(arg0 + 0x50);
        if (func_020a74d8(arg0 + 0x58) != 0) {
            if (func_020b7774(0, 2) == 0) {
                func_020b439c((s32) &data_021ebfe8, 0x23C, 0x7F, 0x7D0, /* extra? */ (arg0 + 0x60), /* extra? */ 0,
                              /* extra? */ 1);
            } else {
                func_020b439c((s32) &data_021ebfe8, 0x23E, 0x7F, 0x7D0, /* extra? */ (arg0 + 0x60), /* extra? */ 0,
                              /* extra? */ 1);
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e898));
        }
    }
}
