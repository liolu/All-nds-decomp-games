#include "m2c.h"
s32 func_02003030(s32, void *, s32, s32, s32);
void func_02003694(void *, s32);
void func_0203566c(void *, s32);
void func_020364e0(s32, s32);
void func_02003710(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *) (arg0 + 0x28) = *(s32 *) (arg0 + 0x24);
    *(s32 *) (arg0 + 0x24) = arg1;
    func_02003694(arg0, 0);
    func_020364e0(func_02003030(2, arg0, arg1, 0, 0), *(s32 *) (arg0 + 0x108));
    func_0203566c(arg0 + 0x104, arg2);
}
