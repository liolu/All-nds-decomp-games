/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02074b64(s32, s32, s32, s32, s32);
void func_02074874(s32, s32, s32, s32, s32, s32, s32);
void func_020749c8(s32, s32, s32, s32);
void func_0207490c(s32, s32, s32, s32);
void func_02074990(s32, s32, s32);

void func_02073488(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 x;
    s32 base;

    *(s32 *) (arg0 + 0x394) = arg4;
    if (arg4 == 0) {
        func_02074b64(arg0, arg1, arg2, arg3, arg4);
        return;
    }
    base = 0x1054;
    if (arg1 == 0) {
        x = 0x1055;
    } else {
        x = 0x1057;
    }
    *(s32 *) (arg0 + 0x38C) = 0;
    *(s32 *) (arg0 + 0x390) = 0;
    func_02074874(arg0, arg1, 0xA, base + 2, base, x, base + 4);
    func_020749c8(arg0, 0xA, 0, 0x1D4C);
    func_0207490c(arg0, 0xA, 0, 0);
    func_02074990(arg0, 0xA, arg2 - 1);
    if (arg1 == 0) {
        x = 0x1050;
    } else {
        x = 0x1052;
    }
    func_02074874(arg0, arg1, 0xB, 0x1051, 0x104F, x, 0x1053);
    func_020749c8(arg0, 0xB, 0, 0x2EE0);
    func_0207490c(arg0, 0xB, 0, 0);
    func_02074990(arg0, 0xB, arg3);
}
