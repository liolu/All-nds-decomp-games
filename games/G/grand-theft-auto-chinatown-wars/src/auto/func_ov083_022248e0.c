/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020af480();
extern M2C_UNK data_ov083_0222db18;

void func_ov083_022248e0(void *arg0, s32 arg1) {
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = arg1;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov083_0222db18));
    }
}
