#include "m2c.h"

M2C_UNK func_0208aa88(); /* extern */
M2C_UNK func_020c37e8(); /* extern */
M2C_UNK func_020cc664();        /* extern */
s32 func_020cc63c();                       /* extern */
M2C_UNK func_020cc5dc(); /* extern */
extern M2C_UNK data_02101f88;
extern M2C_UNK data_ov020_02202e08;

void func_ov020_02201ee8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK *arg3) {
    s32 sp4[8];

    if (func_020cc63c(arg3) > 0x16) {
        func_020c37e8(sp4, 0, 0x20);
        func_020cc5dc(sp4, arg3, 0x15);
        func_020cc664(sp4, &data_ov020_02202e08);
        func_0208aa88(&data_02101f88, 0, arg1, arg2, sp4);
        return;
    }
    func_0208aa88(&data_02101f88, 0, arg1, arg2, arg3);
}
