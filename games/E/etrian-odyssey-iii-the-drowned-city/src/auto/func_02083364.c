/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020822c0();                              /* extern */

void func_02083364(s8 arg0) {
    if (func_020822c0() == NULL) {
        return;
    }
    M2C_FIELD(func_020822c0(), s8 *, 0x294) = arg0;
}
