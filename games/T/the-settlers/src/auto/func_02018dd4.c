#include "m2c.h"

M2C_UNK func_02018e0c();            /* extern */
s32 func_0201b650();                             /* extern */
M2C_UNK func_0201b6e4();                     /* extern */
extern s32 data_0209902c;

void func_02018dd4(M2C_UNK arg0) {
    if (func_0201b650(data_0209902c) == 0) {
        return;
    }
    func_0201b6e4(arg0);
    func_02018e0c(arg0, arg0);
}
