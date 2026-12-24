/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a22f4();
s32 func_02002010();
void func_020af480();
extern M2C_UNK data_ov057_0222a6b8;

void func_ov057_0222632c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xF0) = 1;
    func_02002010((s32) (arg0 + 0xEC), func_020a22f4(arg1) * 3);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov057_0222a6b8));
}
