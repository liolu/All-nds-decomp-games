/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02080600();                       /* extern */
extern M2C_UNK func_0201c84c;

s32 func_0201c324(void) {
    if (func_02080600(&func_0201c84c) == 2) {
        return 1;
    }
    return 0;
}
