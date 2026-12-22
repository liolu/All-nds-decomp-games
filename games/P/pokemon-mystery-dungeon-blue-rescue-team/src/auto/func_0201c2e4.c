/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02080524(); /* extern */
extern s32 data_0210a950;
extern M2C_UNK func_0201c738;

s32 func_0201c2e4(void) {
    if (func_02080524(&func_0201c738, data_0210a950, 0, 1, 0) == 2) {
        return 1;
    }
    return 0;
}
