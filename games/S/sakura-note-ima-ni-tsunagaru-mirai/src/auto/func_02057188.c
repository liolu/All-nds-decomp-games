#include "m2c.h"

M2C_UNK func_0202f6e4(); /* extern */
M2C_UNK func_02040b08();           /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0598;
extern M2C_UNK func_02056f90;

void func_02057188(void *arg0) {
    func_02040b08(&data_021c0570, arg0);
    func_0202f6e4(&data_021c0598, &func_02056f90, arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x37C) = 0;
}
