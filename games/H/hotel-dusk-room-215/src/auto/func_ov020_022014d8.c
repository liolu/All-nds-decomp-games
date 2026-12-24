#include "m2c.h"

M2C_UNK func_02089d68(); /* extern */
M2C_UNK func_020c39b0(); /* extern */
M2C_UNK func_020cd604();        /* extern */
s32 func_020cd634();                       /* extern */
M2C_UNK func_020cd65c(); /* extern */
extern M2C_UNK data_02101b44;
extern M2C_UNK data_ov020_0220244c;

void func_ov020_022014d8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK *arg3) {
    s32 sp4[8];

    if (func_020cd634(arg3) > 0x16) {
        func_020c39b0(sp4, 0, 0x20);
        func_020cd65c(sp4, arg3, 0x15);
        func_020cd604(sp4, &data_ov020_0220244c);
        func_02089d68(&data_02101b44, 0, arg1, arg2, sp4);
        return;
    }
    func_02089d68(&data_02101b44, 0, arg1, arg2, arg3);
}
