/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007af8();
s32 func_02003690(s32 arg0) {
    if (*(s32 *) 0x04000600 & 0x08000000) {
        return -1;
    }
    func_02007af8(0x4000640, arg0);
    return 0;
}
