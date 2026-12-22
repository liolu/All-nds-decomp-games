#include "m2c.h"

M2C_UNK func_02004d8c();    /* extern */
M2C_UNK func_0201b600();                 /* extern */
M2C_UNK func_0201b8d0();                /* extern */
M2C_UNK func_0201d3c0();             /* extern */
extern s32 data_0209902c;

void *func_0201d364(void *arg0, M2C_UNK arg1) {
    func_0201b8d0(arg0 + 0x10, 0x100);
    func_0201d3c0(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02004d8c(arg0 + 0x1C, 0, 0x10000);
    if (data_0209902c != 0) {
        func_0201b600(data_0209902c, arg0);
    }
    return arg0;
}
