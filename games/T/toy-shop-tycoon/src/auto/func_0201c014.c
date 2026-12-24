/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0201c050();
void func_0201c174();
void func_0201c014(s32 arg0, s32 arg1, u32 *arg2, s32 arg3) {
    u32 temp_r3;

    temp_r3 = *arg2;
    if (temp_r3 < 3U) {
        return;
    }
    func_0201c050(arg0, arg1, arg2, temp_r3);
    func_0201c174(arg0, arg1, arg2, arg3);
}
