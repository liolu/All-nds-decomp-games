/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020228e8();
void func_02022924();
void func_020440dc(s32 arg0, void *arg1, s32 arg2) {
    if (M2C_FIELD(arg1, u8 *, 0x99) != 0) {
        if (M2C_FIELD(arg1, u8 *, 0x6D) != 0) {
            func_020228e8(arg0, (s32) M2C_FIELD(arg1, s16 *, 0x1C));
            return;
        }
        func_02022924(arg0, (s32) M2C_FIELD(arg1, s16 *, 0x1C), arg2);
    }
}
