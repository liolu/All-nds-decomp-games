/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020114d0();                         /* extern */
M2C_UNK func_02020804();              /* extern */
extern M2C_UNK data_0213206c;

void func_020111bc(s32 arg0) {
    func_020114d0(arg0 + 0x250);
    func_02020804(arg0, &data_0213206c);
}
