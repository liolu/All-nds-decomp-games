/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ada1c();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov075_02226208;

void func_ov075_02224de8(void *arg0) {
    if ((func_020ada1c((s32) &data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x4C0) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x4C0) = 2;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov075_02226208));
    }
}
