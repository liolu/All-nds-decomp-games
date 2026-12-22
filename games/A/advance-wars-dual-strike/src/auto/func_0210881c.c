/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02113504();                /* extern */
extern s32 data_022d6678;

void func_0210881c(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02113504(arg0, 0);
    data_022d6678 &= ~arg0;
}
