/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02226e14();
s32 func_ov051_022294b0();
s32 func_020ac100();
s32 func_020a4e98();
s32 func_ov051_0222698c();
void func_ov051_02229608();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222de38;

void func_ov051_022298ec(void *arg0) {
    func_ov051_02226e14();
    if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
        if (func_020ac100((s32) &data_021ec67c) == 0) {
            func_020a4e98((s32) &data_ov000_02217fe0, 0x4C1, 1, 0, /* extra? */ 1);
        } else {
            func_020a4e98((s32) &data_ov000_02217fe0, 0x4C5, 1, 0, /* extra? */ 1);
        }
        M2C_FIELD(arg0, s32 *, 0x2334) = (s32) (func_ov051_0222698c() + 0x3C);
        func_ov051_02229608((s32) arg0);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222de38));
    }
}
