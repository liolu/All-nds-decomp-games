#include "m2c.h"

M2C_UNK func_02034994();                            /* extern */
s32 func_02034db0();                             /* extern */
M2C_UNK func_02034f98();                         /* extern */
M2C_UNK func_02096088();                            /* extern */
extern M2C_UNK data_022bafa8;

void func_02095db0(void) {
    func_02034f98(M2C_FIELD(&data_022bafa8, s32 *, 0x24));
loop_1:
    if (func_02034db0(M2C_FIELD(&data_022bafa8, s32 *, 0x24)) != 0) {
        func_02034994();
        goto loop_1;
    }
    func_02096088();
}
