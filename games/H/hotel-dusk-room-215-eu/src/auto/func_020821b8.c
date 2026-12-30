#include "m2c.h"

void func_02083be8();
void func_02083d24();
void func_02083e48();

void func_020821b8(s32 arg0, s32 arg1, s32 kind, s32 arg3, s16 arg4, s16 arg5) {
    switch (kind) {
        case 1:
            func_02083be8(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
        case 2:
            func_02083d24(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
        case 3:
            func_02083e48(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
    }
}
