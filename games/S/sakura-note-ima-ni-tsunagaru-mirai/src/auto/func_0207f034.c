/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0207f0b8(s32 *arg0, s32 arg1);
void func_020749c8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_0207f034(s32 *arg0) {
    s32 i;

    for (i = 0; i < 32; i++) {
        arg0[191 + i] = -1;
    }
    for (i = 0; i < 3; i++) {
        func_0207f0b8(arg0, i);
    }
    func_020749c8(arg0, 0, 1, 0x1D4C);
}
