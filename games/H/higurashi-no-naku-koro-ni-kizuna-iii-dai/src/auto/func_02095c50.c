#include "m2c.h"

M2C_UNK func_02034f98();                         /* extern */
M2C_UNK func_0207a4e4(); /* extern */
s32 func_02096018();                                /* extern */
extern s16 data_0210f338;
extern M2C_UNK data_022bafa8;

void func_02095c50(void) {
    s32 p;
    if (func_02096018() != 0) {
        p             = M2C_FIELD(&data_022bafa8, s32 *, 0x20);
        data_0210f338 = 0;
        func_02034f98(p);
    }
    func_0207a4e4(1, 0, 0, 0, 0, 0);
}
