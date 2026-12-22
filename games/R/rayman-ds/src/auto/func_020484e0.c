/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020a43dc();                       /* extern */

void func_020484e0(void **arg0) {
    if (*arg0 != NULL) {
        return;
    }
    *arg0                      = func_020a43dc(0xC);
    M2C_FIELD(*arg0, s32 *, 0) = 0;
    M2C_FIELD(*arg0, s32 *, 4) = 0;
    M2C_FIELD(*arg0, s32 *, 8) = 0;
}
