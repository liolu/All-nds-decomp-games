/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020803d0();                       /* extern */
extern s32 data_020df8b8;
extern M2C_UNK func_0201cc3c;

s32 func_0201c430(void) {
    if (func_020803d0(&func_0201cc3c) != 0) {
        data_020df8b8 = 1;
        return 0;
    }
    return 1;
}
