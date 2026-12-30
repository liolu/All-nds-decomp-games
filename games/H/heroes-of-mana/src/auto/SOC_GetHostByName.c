/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void MI_CpuFill8(void *, s32, s32);
void STD_CopyLString(void *, void *, s32);
u32 SOCL_Resolve(void);

extern u8 sHostNameBuf[0x101];
extern u8 sHostAddr[];
extern u8 sHostAddrList[];
extern u8 sHostEnt[];

void *SOC_GetHostByName(void *name) {
    u32 t;
    u32 sw;

    t = SOCL_Resolve();
    if (t == 0) {
        return NULL;
    }
    MI_CpuFill8(sHostNameBuf, 0, 0x101);
    STD_CopyLString(sHostNameBuf, name, 0x101);
    sw = ((t << 0x18) & 0xFF000000) | (((t << 8) & 0xFF0000) | ((u8) (t >> 0x18) | ((t >> 8) & 0xFF00)));
    M2C_FIELD(sHostEnt, void **, 0)      = sHostNameBuf;
    M2C_FIELD(sHostEnt, s32 *, 4)        = 0;
    M2C_FIELD(sHostEnt, s16 *, 8)        = 2;
    M2C_FIELD(sHostEnt, s16 *, 0xA)      = 4;
    M2C_FIELD(sHostEnt, void **, 0xC)    = sHostAddrList;
    M2C_FIELD(sHostAddrList, void **, 0) = sHostAddr;
    M2C_FIELD(sHostAddrList, s32 *, 4)   = 0;
    M2C_FIELD(sHostAddr, u32 *, 0)       = sw;
    return sHostEnt;
}
