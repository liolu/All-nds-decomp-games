/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_0222df78(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02230c18;

void func_ov073_02229e44(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((s32) (func_ov073_0222df78() - 1));
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230c18));
}
}
