/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov037_022242a4();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov037_02227278;

void func_ov037_022242ec(s32 arg0) {
    if (func_ov037_022242a4(arg0 + 0x1C) == 0) {
        func_020a8364((s32) &data_021ec7a8, 0x4C1, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov037_02227278));
}
