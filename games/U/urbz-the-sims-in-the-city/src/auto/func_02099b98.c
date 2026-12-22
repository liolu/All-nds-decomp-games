/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

M2C_UNK func_02003838();                         /* extern */
M2C_UNK func_0201ffd0();                            /* extern */
M2C_UNK func_02034ff4();            /* extern */
M2C_UNK func_0204e4b4();                      /* extern */
extern s8 data_02141c28;
extern s32 data_02141fec;
extern s8 data_02148f00;
extern void *data_02148f04;

void func_02099b98(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_02003838(M2C_FIELD((data_02148f04 + (var_r5 * 4)), s32 *, 0xC));
        var_r5 += 1;
    } while (var_r5 < 0x20);
    func_02003838(M2C_FIELD(data_02148f04, s32 *, 0x8C));
    func_02034ff4(0x26, 0);
    data_02141c28 = 2;
    data_02141fec = 0x3D;
    data_02148f00 = 0;
    func_0201ffd0();
    func_0204e4b4(data_02148f04);
}
