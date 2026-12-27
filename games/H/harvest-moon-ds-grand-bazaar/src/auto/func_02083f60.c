#include "m2c.h"

s32 GetCRC16();                              /* extern */

s32 func_02083f60(u16 *arg0) {
    if (*arg0 == GetCRC16(0)) {
        return 1;
    }
    return 0;
}
