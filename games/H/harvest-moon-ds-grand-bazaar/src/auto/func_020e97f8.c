#include "m2c.h"

s32 func_020b5bb0();         /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK data_0227e344;
extern M2C_UNK func_020e9844;

s32 func_020e97f8(void) {
    func_020e8b00(3);
    if (func_020b5bb0(M2C_FIELD(&data_0227e344, s32 *, 4) + 0x80, &func_020e9844, 2) == 2) {
        return 1;
    }
    func_020e8b7c();
    func_020e8b00(0xA);
    return 0;
}
