/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ada1c();
s32 func_ov102_02224c20();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02228550;

void func_ov102_02224ea8(void *arg0) {
    if ((func_020ada1c((s32) &data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x6AC) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0x670) != 0) {
            M2C_FIELD(arg0, s32 *, 0x6AC) = 3;
        } else if (func_ov102_02224c20((s32) (arg0 + 0x5C)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x6AC) = 3;
        } else {
            M2C_FIELD(arg0, s32 *, 0x6AC) = 1;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov102_02228550));
    }
}
