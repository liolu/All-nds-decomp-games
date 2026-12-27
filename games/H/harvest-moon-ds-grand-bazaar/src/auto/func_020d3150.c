#include "m2c.h"

M2C_UNK func_020c400c();           /* extern */
s32 func_020d2c30();                             /* extern */
s32 func_020eadb4();           /* extern */
M2C_UNK func_020eaea8();                         /* extern */
M2C_UNK func_020ed9b0(); /* extern */
extern M2C_UNK data_02150ef8;
extern s32 data_0227e234;
extern M2C_UNK func_020d31dc;

void func_020d3150(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020eadb4(func_020d2c30(*((M2C_UNK *) ((s8 *) &data_02150ef8 + (arg0 * 4)))), 0, 4);
    func_020c400c(temp_r0, data_0227e234, 0xC0);
    func_020eaea8(temp_r0);
    func_020ed9b0(1, &func_020d31dc, 0, 0x78);
}
