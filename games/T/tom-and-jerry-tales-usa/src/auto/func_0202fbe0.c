#include "m2c.h"
void func_0200a0d0(s32);
void func_02022b38(void *, s32);
void func_0203b944(s32);
s32 func_0202fbe0(void *arg0, u32 arg1) {
    func_0203b944(0);
    switch (arg1) {
        case 1:
            func_0200a0d0(1);
            func_02022b38(arg0, 1);
            break;
        case 2:
            func_02022b38(arg0, 0);
            return *(s32 *) ((u8 *) arg0 + 0x24) | 0x01000000;
        case 3:
            func_0200a0d0(1);
            func_02022b38(arg0, 1);
            break;
        case 4:
            func_02022b38(arg0, 0);
            break;
    }
    return 0;
}
