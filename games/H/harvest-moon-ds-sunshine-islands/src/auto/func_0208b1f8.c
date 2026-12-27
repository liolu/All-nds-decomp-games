#include "m2c.h"

M2C_UNK func_0202b0ec();                /* extern */
s32 func_0202b970(); /* extern */
extern M2C_UNK data_020c55b4;
extern M2C_UNK data_020c55c8;
extern M2C_UNK data_020c55dc;
extern M2C_UNK data_020c55f0;

s32 func_0208b1f8(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202b970(&data_020c55b4, &data_020c55c8, &data_020c55dc, &data_020c55f0, arg0, arg1, 1);
    func_0202b0ec(temp_r0, 0x10);
    return temp_r0;
}
