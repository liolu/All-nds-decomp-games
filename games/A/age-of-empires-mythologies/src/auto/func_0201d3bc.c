/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8a34();                    /* extern */
M2C_UNK func_0201d530();                   /* extern */
M2C_UNK func_0201eba8();                         /* extern */
M2C_UNK func_0201ffa0();                         /* extern */
extern M2C_UNK data_0215acf0;

void func_0201d3bc(void) {
    func_0201eba8(2);
    func_01ff8a34(0xF, 2);
    func_0201ffa0(2);
    func_0201d530(&data_0215acf0);
}
