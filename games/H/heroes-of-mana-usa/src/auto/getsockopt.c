/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 MI_CpuFill8(s32, s32, s32);
s32 CheckRcode(s32, s32);

void getsockopt(void *unused, void *unused2, void *unused3, s32 optionValue, s32 *optionLength) {
    MI_CpuFill8(optionValue, 0, *optionLength);
    CheckRcode(0, -1);
}
