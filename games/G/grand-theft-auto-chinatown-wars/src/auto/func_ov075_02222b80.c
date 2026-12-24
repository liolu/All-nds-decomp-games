/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a719c();
void func_020af480();
extern M2C_UNK data_ov075_022264b0;
extern M2C_UNK data_ov075_022264b8;

void func_ov075_02222b80(void *arg0) {
    s32 temp_r0;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if ((temp_r0 == 2) && (func_020a74d8(arg0 + 0x60) != 0) && (func_020a6f30(arg0 + 0x60) != 0)) {
        func_020a719c(arg0 + 0x60, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) == 3) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov075_022264b8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov075_022264b0));
}
