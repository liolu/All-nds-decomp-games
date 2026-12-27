#include "m2c.h"

M2C_UNK func_02110498();   /* extern */
M2C_UNK func_02110c00(); /* extern */
extern M2C_UNK data_02153a85;

void func_02110d20(M2C_UNK arg0, M2C_UNK arg1) {
    func_02110c00(arg0, &data_02153a85, 0x2C);
    func_02110498(arg1, arg0, 0x14);
}
