/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK (*data_ov123_020dcbfc)();

void DWC_Free(void *arg0, s32 arg1, s32 arg2) {
    ((void (*)(void *, s32, s32)) data_ov123_020dcbfc)(arg0, arg1, arg2);
}
