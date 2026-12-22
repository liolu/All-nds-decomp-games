/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020ad544();                            /* extern */
extern M2C_UNK data_0210b860;

void func_020adbdc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        M2C_FIELD(&data_0210b860, s32 *, 0x48) = 0x30;
        return;
    }
    func_020ad544();
}
