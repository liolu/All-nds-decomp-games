/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b6c();
s32 func_02004b54();
void func_020055f8();
void func_ov006_02222820(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    switch (arg1) {                                 /* irregular */
        case 0:
            func_020055f8((s32) sp10, arg3, func_02004b54(func_02004b6c(), 0x269), arg4);
            return;
        case 1:
            func_020055f8((s32) sp8, arg3, func_02004b54(func_02004b6c(), 0x25E), arg4);
            return;
        case 2:
            func_020055f8((s32) sp0, arg3, func_02004b54(func_02004b6c(), 0x25F), arg4);
            return;
    }
}
