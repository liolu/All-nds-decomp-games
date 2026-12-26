/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_ov123_020c5058(s32);                     /* extern */
void MIi_CpuCopy32(const void *, void *, u32);      /* extern */
extern s32 data_ov123_020dfc10;

void *func_ov123_020c6aa0(s32 arg0, void *arg1) {
    void *dst;

    dst = func_ov123_020c5058(M2C_FIELD((data_ov123_020dfc10 + (arg0 * 4)), s32 *, 0x800));
    MIi_CpuCopy32(arg1, dst, 8);
    return dst;
}
