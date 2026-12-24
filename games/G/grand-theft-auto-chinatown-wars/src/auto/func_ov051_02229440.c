/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov051_022294b0();
void func_020af454();
void func_ov051_02226e14();
void func_020a8364();
void func_ov051_022294b4();
void func_ov051_022294d0();
void func_ov051_02228af8();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222de98;

void func_ov051_02229440(s32 arg0) {
    if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
        func_020af454(arg0);
        func_ov051_02226e14(arg0);
        func_020a8364((s32) &data_021ec7a8, 0x4EF, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        func_ov051_022294b4(arg0 + 0x42C);
        func_ov051_022294d0(arg0 + 0x42C);
        func_ov051_02228af8(arg0 + 0x4D8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222de98));
    }
}
