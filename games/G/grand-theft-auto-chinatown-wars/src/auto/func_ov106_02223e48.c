/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov106_02224adc();
void func_020af480();
extern M2C_UNK data_ov106_02226240;
extern M2C_UNK data_ov106_02226318;

void func_ov106_02223e48(void *arg0) {
    if (func_ov106_02224adc((s32) arg0, M2C_FIELD(arg0, s32 *, 0x5F8)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x5F8) = (s32) (M2C_FIELD(arg0, s32 *, 0x5F8) + 1);
        if (M2C_FIELD(arg0, s32 *, 0x5F8) == M2C_FIELD(arg0, s32 *, 0x5F4)) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_02226240));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_02226318));
    }
}
