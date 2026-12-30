#include "m2c.h"

void func_020830f4();
void func_02083230();
void func_02083354();

void func_020816c4(s32 arg0, s32 arg1, s32 kind, s32 arg3, s16 arg4, s16 arg5) {
    switch (kind) {
        case 1:
            func_020830f4(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
        case 2:
            func_02083230(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
        case 3:
            func_02083354(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
    }
}
