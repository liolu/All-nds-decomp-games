/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a7004();
void func_020b8744();
void func_020af480();
extern M2C_UNK data_ov064_02225fa0;

void func_ov064_02224ed8(void *arg0) {
    if ((func_020a74d8(arg0 + 0x37C) != 0) && (func_020a6f30(arg0 + 0x37C) != 0)) {
        func_020a7004(arg0 + 0x37C, 0, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 0);
        func_020b8744(arg0 + 0x37C);
    }
    M2C_FIELD(arg0, s8 *, 0xB6) = 1;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov064_02225fa0));
}
