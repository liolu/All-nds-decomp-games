/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0202ad64();
void func_02000f2c();
extern s8 data_020e834c;
extern s8 data_020e8350;
s32 func_0202ca14(s32 arg0) {
    s32 var_r0;
    s8 new_var;
    if (((s32) data_020e834c) < 0x10) {
        data_020e834c += 1;
    }
    if (((s32) data_020e8350) < 0x10) {
        data_020e8350 += 1;
    }
    func_0202ad64(&data_020e834c, -0x10, 0x10);
    func_0202ad64(&data_020e8350, -0x10, 0x10);
    func_02000f2c(0x0400006C, data_020e834c);
    func_02000f2c(0x0400106C, data_020e8350);
    new_var = data_020e8350;
    if ((var_r0 = (s32) data_020e834c) >= ((s32) new_var)) {
        var_r0 = new_var;
    }
    return (s32) var_r0;
}
