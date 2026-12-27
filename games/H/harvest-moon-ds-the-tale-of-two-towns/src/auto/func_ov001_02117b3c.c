/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();          /* extern */
M2C_UNK func_01ffa718(); /* extern */
extern M2C_UNK data_ov001_0219c0b4;

void func_ov001_02117b3c(s32 arg0) {
    s32 var_r10;
    s32 var_r1;
    s32 var_r9;

    var_r10 = arg0;
    if (var_r10 == -1) {
        return;
    }
    func_01ffa55c(&data_ov001_0219c0b4, 2);
    var_r9 = 0;
    do {
        if (var_r10 >= 2) {
            var_r1  = 0;
            var_r10 = (s32) (s8) (var_r10 - 2);
        } else if (var_r10 >= 1) {
            var_r1  = 1;
            var_r10 = (s32) (s8) (var_r10 - 1);
        } else {
            var_r1 = 2;
        }
        func_01ffa718(&data_ov001_0219c0b4, (u8) (0x23 - var_r1), (s16) ((var_r9 * 0x10) + 0xB0), 0xC);
        var_r9 += 1;
    } while (var_r9 < 5);
    func_01ffa55c(&data_ov001_0219c0b4, 3);
}
