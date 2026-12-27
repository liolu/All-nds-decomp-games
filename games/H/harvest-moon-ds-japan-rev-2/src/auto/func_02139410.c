/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4f1c();                            /* extern */
M2C_UNK func_0214172c(); /* extern */
M2C_UNK func_02141794(); /* extern */
M2C_UNK func_02142d54();          /* extern */
extern M2C_UNK (*data_022bd784)(M2C_UNK);
extern M2C_UNK data_022bd7a4;
extern M2C_UNK data_022bdba4;

void func_02139410(void) {
    func_02142d54(&data_022bd7a4, 0x400);
    func_02141794(&data_022bd7a4, 0, 0x400);
    func_02142d54(&data_022bdba4, 0x400);
    func_0214172c(&data_022bdba4, 0, 0x400);
    data_022bd784(0);
    func_020c4f1c();
}
