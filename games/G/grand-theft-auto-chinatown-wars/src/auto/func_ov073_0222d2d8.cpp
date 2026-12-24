/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_0222d30c(...);
void func_020af480(...);
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov073_02230f28;
extern M2C_UNK data_ov073_02230f38;

void func_ov073_0222d2d8(s32 arg0) {
    if (func_ov073_0222d30c((s32) &data_ov000_02217e78) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230f38));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230f28));
}
}
