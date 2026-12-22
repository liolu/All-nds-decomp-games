/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02113530();                /* extern */
extern s32 data_022d6678;

s32 func_02108854(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_022d6678) {
        return 0;
    }
    func_02113530(arg0, 0);
    data_022d6678 |= arg0;
    return 1;
}
