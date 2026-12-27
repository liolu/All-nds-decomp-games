#include "m2c.h"
extern "C" {
u8 *func_020dc5d4(void *);
s32 func_02093728(s32);
void func_0211c6a0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_021075c8(u8 *self) {
    u8 k = self[0x2CC];
    if (*(s32 *) (*(u8 **) (self + 0x1E0) + 0x364) != 0) {
        return 0;
    }
    if (*(s8 *) (func_020dc5d4(self) + 4) == 6 && k == 7 && func_02093728(0x43) == 0) {
        func_0211c6a0(*(u8 **) (self + 0x1E0) + 8, 0x43, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (*(s8 *) (func_020dc5d4(self) + 4) == 9 && k == 7 && func_02093728(0x8f) == 0) {
        func_0211c6a0(*(u8 **) (self + 0x1E0) + 8, 0x8f, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}
}
