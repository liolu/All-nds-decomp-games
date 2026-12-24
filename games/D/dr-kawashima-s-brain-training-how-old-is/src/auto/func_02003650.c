/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007ab8();
s32 func_02003650(s32 arg0) {
    if (*(s32 *) 0x04000600 & 0x08000000) {
        return -1;
    }
    func_02007ab8(0x04000680, arg0);
    return 0;
}
