/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020809e0();                  /* extern */
extern s32 data_0210a968;
extern M2C_UNK func_0201cafc;

s32 func_0201c3a8(void) {
    if (func_020809e0(&func_0201cafc, data_0210a968) == 2) {
        return 1;
    }
    return 0;
}
