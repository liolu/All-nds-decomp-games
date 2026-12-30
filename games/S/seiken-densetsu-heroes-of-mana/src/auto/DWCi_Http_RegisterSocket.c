/* compiler: 1.2/sp3 */
#include "m2c.h"
void MI_CpuFill8(u8 *, s32, s32);
void CPS_SocRegister(u8 *);

void DWCi_Http_RegisterSocket(u8 *o) {
    MI_CpuFill8(o + 0x1134, 0, 0x64);
    *(s32 *) (o + 0x1170) = 0xB68;
    *(s32 *) (o + 0x1174) = *(s32 *) (o + 0x19c8);
    *(s32 *) (o + 0x117C) = 0x5EA;
    *(s32 *) (o + 0x1180) = *(s32 *) (o + 0x19CC);
    CPS_SocRegister(o + 0x1134);
}
