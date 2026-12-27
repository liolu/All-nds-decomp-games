/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144360();                /* extern */
extern s32 data_022bece0;

void func_0213b2b0(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02144360(arg0, 0);
    data_022bece0 &= ~arg0;
}
