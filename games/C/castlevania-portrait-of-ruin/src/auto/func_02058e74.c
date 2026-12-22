/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008b40(); /* extern */
s8 *func_02059330();                                /* extern */
s32 func_02059340();                                /* extern */

void func_02058e74(void) {
    if (func_02059340() == 0) {
        return;
    }
    func_02008b40(8, 0, 0xD8, *func_02059330() * 0xC, 0, 0);
}
