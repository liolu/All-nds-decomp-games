/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c5ec();           /* extern */
M2C_UNK func_0200ea70();                   /* extern */
extern M2C_UNK data_027e019c;
extern M2C_UNK data_027e01ac;

void func_02096e24(void *arg0) {
    func_0200ea70(&data_027e019c);
    if (M2C_FIELD(arg0, u8 *, 0x86) != 0) {
        func_0200c5ec(&data_027e01ac, arg0 + 0x78);
    }
}
