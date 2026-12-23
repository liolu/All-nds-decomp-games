/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab1c();              /* extern */
M2C_UNK func_0201c704();         /* extern */
M2C_UNK func_0201c744();         /* extern */
s32 func_0204347c();                             /* extern */
extern M2C_UNK data_02059454;

void func_0202f76c(s32 arg0) {
    func_0201ab1c(&data_02059454, 0x200);
    if (func_0204347c(arg0) != 0) {
        func_0201c704(&data_02059454, 0, 0x200);
        return;
    }
    func_0201c744(&data_02059454, 0, 0x200);
}
