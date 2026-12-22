/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_02133d98;

void func_02071008(s32 arg0) {
    data_02133d98 &= ~(1 << arg0);
}
