/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_0204e330();
void func_ov002_020d8fa8();
void func_ov002_020d9054();
void func_0204ffe4();
extern s32 data_020b8260;
extern M2C_UNK data_ov002_020f1ffc;

void func_ov002_020e9b9c(void) {
    s32 temp_r0;
    s32 var_r6;

    temp_r0 = func_0204e330(0x28);
    if (temp_r0 != 0) {
        func_ov002_020d8fa8(temp_r0);
    }
    var_r6 = 0;
    do {
        func_ov002_020d9054(temp_r0, (s32) ((u16 *) &data_ov002_020f1ffc)[var_r6]);
        var_r6 += 1;
    } while (var_r6 < 4);
    func_0204ffe4(data_020b8260, temp_r0);
}
