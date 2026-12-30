/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK MI_CpuFill8(M2C_UNK, M2C_UNK, s32);         /* extern */
M2C_UNK CheckRcode(M2C_UNK, M2C_UNK);      /* extern */

void getsockopt(void *arg0, void *arg1, void *arg2, M2C_UNK arg3, s32 *arg4) {
    MI_CpuFill8(arg3, 0, *arg4);
    CheckRcode(0, -1);
}
