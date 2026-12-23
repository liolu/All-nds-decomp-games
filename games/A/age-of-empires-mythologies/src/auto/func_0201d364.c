/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8a34();                    /* extern */
M2C_UNK func_0201d490();                         /* extern */
M2C_UNK func_0201d4ac();                         /* extern */
M2C_UNK func_0201d4e0();                         /* extern */
M2C_UNK func_0201d504();                         /* extern */
M2C_UNK func_0201ed8c();                            /* extern */
M2C_UNK func_0201f4b0(); /* extern */
M2C_UNK func_0201ffa0();                         /* extern */
extern M2C_UNK data_0213b1a4;
extern M2C_UNK data_0215ac34;
extern M2C_UNK data_0215acb4;

void func_0201d364(void) {
    func_0201ed8c();
    M2C_FIELD(&data_0215acb4, s32 *, 0x2C) = 0x1A;
    func_0201f4b0(&data_0215ac34, &data_0213b1a4, 0, 0);
    func_0201ffa0(2);
    func_0201d490(0x7F);
    func_0201d4ac(0x7F);
    func_0201d4e0(0x7F);
    func_0201d504(0x7F);
    func_01ff8a34(0xF, 1);
}
