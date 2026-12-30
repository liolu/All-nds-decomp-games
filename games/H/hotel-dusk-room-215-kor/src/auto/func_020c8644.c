#include "m2c.h"

M2C_UNK func_020c4fa8();                            /* extern */
M2C_UNK func_020c50b4();          /* extern */
s32 func_020c5100();                /* extern */
extern M2C_UNK data_021fc08c;
extern M2C_UNK func_020c88ac;

void func_020c8644(void) {
    if (M2C_FIELD(&data_021fc08c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021fc08c, u16 *, 0) = 1U;
    M2C_FIELD(&data_021fc08c, s32 *, 4) = 0;
    M2C_FIELD(&data_021fc08c, s32 *, 8) = 0;
    func_020c4fa8();
    do {

    } while (func_020c5100(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_020c50b4(9, &func_020c88ac);
}
