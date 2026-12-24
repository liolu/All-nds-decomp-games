/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480(...);
extern M2C_UNK data_ov070_0222f128;

void func_ov070_0222789c(s8 *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (arg1);
    if ((arg2 != 0) && (M2C_FIELD(arg0, u8 *, 0x98) != 0)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov070_0222f128));
    }
}
}
