#include "m2c.h"

s32 func_020d2c30();                             /* extern */
s32 func_020eadb4();           /* extern */
M2C_UNK func_020ed9b0(); /* extern */
extern M2C_UNK data_02151a14;
extern s32 data_0227e330;
extern M2C_UNK func_020e6b94;

void func_020e6b4c(s32 arg0) {
    data_0227e330 = func_020eadb4(func_020d2c30(*((M2C_UNK *) ((s8 *) &data_02151a14 + (arg0 * 4)))), 0, 4);
    func_020ed9b0(1, &func_020e6b94, 0, 0x78);
}
