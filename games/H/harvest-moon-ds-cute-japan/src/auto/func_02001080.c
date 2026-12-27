#include "m2c.h"
void func_02000d70(s32, s32);
void func_02001080(s32 arg0, s32 arg1) {
    func_02000d70(arg0 + (4 - (arg0 & 3)), arg1);
}
