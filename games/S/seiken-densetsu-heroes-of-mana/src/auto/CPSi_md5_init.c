/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuFill8(void *, s32, s32);

void CPSi_md5_init(void *context) {
    MI_CpuFill8(context, 0, 0x58);
    M2C_FIELD(context, s32 *, 0)   = 0x67452301;
    M2C_FIELD(context, s32 *, 4)   = 0xEFCDAB89;
    M2C_FIELD(context, s32 *, 8)   = 0x98BADCFE;
    M2C_FIELD(context, s32 *, 0xC) = 0x10325476;
}
