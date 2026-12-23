/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02012b50();                             /* extern */

s32 func_0201ab94(u16 *arg0) {
    if (func_02012b50(*arg0) == 0) {
        return 1;
    }
    return 0;
}
