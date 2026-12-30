/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_SetResolver(s32, s32);

void SOC_SetResolver(u32 *dns1, u32 *dns2) {
    u32 dns2Value;
    u32 dns1Value;

    dns2Value = *dns2;
    dns1Value = *dns1;
    SOCL_SetResolver(((dns1Value << 0x18) & 0xFF000000) |
                         (((dns1Value << 8) & 0xFF0000) | ((u8) (dns1Value >> 0x18) | ((dns1Value >> 8) & 0xFF00))),
                     ((dns2Value << 0x18) & 0xFF000000) |
                         (((dns2Value << 8) & 0xFF0000) | ((u8) (dns2Value >> 0x18) | ((dns2Value >> 8) & 0xFF00))));
}
