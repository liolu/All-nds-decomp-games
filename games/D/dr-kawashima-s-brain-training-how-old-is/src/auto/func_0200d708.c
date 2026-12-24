/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02009124();           /* extern */

s32 func_0200d708(s32 arg0) {
    if (func_02009124(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
