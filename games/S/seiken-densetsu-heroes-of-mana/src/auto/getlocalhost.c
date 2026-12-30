/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 kLocalhostName[];
extern u8 sLocalHostAliases[];
extern u8 sLocalHostEnt[];
extern u8 sLocalHostIp[];
extern u8 sLocalHostAddrList[];
s32 SOCL_GetHostID(void);
void SOC_U32to4U8(s32, void *);

s32 getlocalhost(void) {
    *(u8 **) (sLocalHostEnt + 0x0) = kLocalhostName;
    *(u8 **) (sLocalHostEnt + 0x4) = sLocalHostAliases;
    *(u16 *) (sLocalHostEnt + 0x8) = 2;
    *(u16 *) (sLocalHostEnt + 0xa) = 0;
    *(u8 **) (sLocalHostEnt + 0xc) = sLocalHostAddrList;
    *(s32 *) (sLocalHostIp + 0x0)  = 0;
    SOC_U32to4U8(SOCL_GetHostID(), sLocalHostIp);
    if (*(s32 *) sLocalHostIp == 0) {
        return 0;
    }
    *(u8 **) (sLocalHostAddrList + 0x0) = sLocalHostIp;
    *(u16 *) (sLocalHostEnt + 0xa)      = 4;
    *(s32 *) (sLocalHostAddrList + 0x4) = 0;
    return (s32) sLocalHostEnt;
}
