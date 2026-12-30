#include "m2c.h"

void func_02082824();
void func_02082960();
void func_02082a84();

void func_02080df4(s32 arg0, s32 arg1, s32 kind, s32 arg3, s16 arg4, s16 arg5) {
    switch (kind) {
        case 1:
            func_02082824(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
        case 2:
            func_02082960(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
        case 3:
            func_02082a84(arg0, arg1, (s16) arg3, arg4, arg5);
            break;
    }
}
