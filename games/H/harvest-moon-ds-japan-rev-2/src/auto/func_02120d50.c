/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020043f0();                      /* extern */
M2C_UNK func_020c4f1c();                            /* extern */
M2C_UNK func_020f9c38();                      /* extern */
M2C_UNK func_0212b4cc();                            /* extern */
M2C_UNK func_0214172c(); /* extern */
M2C_UNK func_02141794(); /* extern */
M2C_UNK func_02142d54();          /* extern */
extern M2C_UNK (*data_022bd784)(void *);
extern M2C_UNK data_022bd7a4;
extern M2C_UNK data_022bdba4;

void func_02120d50(void *arg0) {
    func_02142d54(&data_022bd7a4, 0x400);
    func_02141794(&data_022bd7a4, 0, 0x400);
    func_02142d54(&data_022bdba4, 0x400);
    func_0214172c(&data_022bdba4, 0, 0x400);
    if (M2C_FIELD(arg0, u8 *, 0x368C) == 0) {
        func_020f9c38(arg0 + 0x394);
        func_0212b4cc();
        data_022bd784(arg0);
    }
    func_020043f0(arg0 + 0x3664);
    func_020c4f1c();
}
