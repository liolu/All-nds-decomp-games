#include "m2c.h"

M2C_UNK func_020451b8();                            /* extern */
M2C_UNK func_020452c4();          /* extern */
extern M2C_UNK data_02079320;
extern M2C_UNK func_02049e5c;

void func_02049e30(void) {
    func_020451b8();
    func_020452c4(0xE, &func_02049e5c);
    M2C_FIELD(&data_02079320, s32 *, 4) = 0;
}
