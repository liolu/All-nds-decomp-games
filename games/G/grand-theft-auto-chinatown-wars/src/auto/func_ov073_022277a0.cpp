/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_02226b78(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02230f88;
extern M2C_UNK data_ov073_02230f90;

void func_ov073_022277a0(s8 *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x5C) != 0) && (M2C_FIELD(arg0, u8 *, 0x5D) != 0) && (func_ov073_02226b78() != 0)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230f90));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230f88));
}
}
