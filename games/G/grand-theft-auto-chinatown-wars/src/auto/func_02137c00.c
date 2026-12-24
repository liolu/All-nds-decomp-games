/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021373d4();
void func_02135d58();
void func_021373e4();
void func_02137c00(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r5;

    func_021373d4();
    temp_r5                             = arg0 + 0x3C;
    temp_r0                             = arg1 * 4;
    *(s32 *) ((s8 *) temp_r5 + temp_r0) = arg2;
    func_02135d58(temp_r5 + temp_r0, 4);
    func_021373e4();
}
