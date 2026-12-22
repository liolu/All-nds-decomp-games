/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_021c830c;

void func_02092120(s32 arg0) {
    data_021c830c &= ~(1 << arg0);
}
