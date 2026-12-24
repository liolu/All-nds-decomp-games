/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0204e718();
void func_0201c5b8();
void func_0204ca28();
void func_0204e6d8();
void func_0200f3d4();
void *func_0204e1a4(void *arg0) {
    s32 tmp_2;
    int new_var;
    *((s8 *) (((s8 *) arg0) + 0x30)) = 0;
    func_0204e718(arg0 + 0x50, 8, 0);
    *((s8 *) (((s8 *) arg0) + 0x60)) = 0;
    func_0201c5b8(arg0 + 0x64, 4, 0);
    *((s8 *) (((s8 *) arg0) + 0x74)) = 0;
    func_0204ca28(arg0 + 0x88, 8, 0);
    func_0204ca28(arg0 + 0x98, 8, 0);
    func_0204e6d8(arg0 + 0xA8, 8, 0);
    *((s32 *) (((s8 *) arg0) + 0x44)) = 0;
    tmp_2                             = *((s32 *) (((s8 *) arg0) + 0x90));
    func_0200f3d4(*((s32 *) (((s8 *) arg0) + 0x94)), 0, tmp_2);
    tmp_2 = *((s32 *) (((s8 *) arg0) + 0xA0));
    func_0200f3d4(*((s32 *) (((s8 *) arg0) + 0xA4)), 0, tmp_2);
    tmp_2   = *((s32 *) (((s8 *) arg0) + 0xB0));
    new_var = tmp_2 * 4;
    func_0200f3d4(*((s32 *) (((s8 *) arg0) + 0xB4)), 0, new_var);
    *((s16 *) (((s8 *) arg0) + 0xB8)) = 0;
    *((s8 *) (((s8 *) arg0) + 0xBA))  = 0;
    return arg0;
}
