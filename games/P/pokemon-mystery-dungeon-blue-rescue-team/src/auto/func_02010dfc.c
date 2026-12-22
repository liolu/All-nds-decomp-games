/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 *data_020df6fc;

void func_02010dfc(s32 arg0) {
    *data_020df6fc |= 1 << arg0;
}
