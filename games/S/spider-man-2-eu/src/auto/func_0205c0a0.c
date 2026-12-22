/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205ad60();                /* extern */
extern s32 data_02165e80;

void func_0205c0a0(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0205ad60(arg0, 0);
    data_02165e80 &= ~arg0;
}
