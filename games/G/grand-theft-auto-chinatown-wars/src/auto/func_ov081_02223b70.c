/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ace88();
void func_ov081_02223b94();
void func_ov081_02223b70(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (8 | M2C_FIELD(arg0, s32 *, 0x70));
    func_020ace88((s32) (arg0 + 0x1C), arg1);
    func_ov081_02223b94((s32) (arg0 + 0x44), arg1);
}
