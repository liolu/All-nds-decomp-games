/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207e0e8();                /* extern */
extern s32 data_0226bf4c;

void func_02072d68(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0207e0e8(arg0, 0);
    data_0226bf4c &= ~arg0;
}
