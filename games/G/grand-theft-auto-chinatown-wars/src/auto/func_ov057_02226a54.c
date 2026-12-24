/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ada1c();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a938;

void func_ov057_02226a54(void *arg0) {
    if ((func_020ada1c((s32) &data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x12C8) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x12C8) = 2;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov057_0222a938));
    }
}
