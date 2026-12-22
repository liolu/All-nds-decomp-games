/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u16 data_021c0524;

void func_0205cd2c(s32 arg0) {
    data_021c0524 &= ~8;
    if (arg0 != 0) {
        data_021c0524 |= 8;
    }
}
