/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ent {
    s32 key;
    u32 a;
    u16 b;
    u16 c;
} Ent;

extern u8 kBroadcastMac;
extern s32 sMyIp;
extern u8 sMyMac;
extern Ent sArpCache[];
u64 OS_GetTick(void);
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
s32 is_multicast(s32);
s32 CPSi_IsBroadcast(s32);

u8 *inq_arpcache(s32 ipAddress) {
    u32 i;
    u8 *macAddress;
    s32 irqState;
    s32 *entryKey;
    u64 tick;
    u16 *q;
    irqState   = OS_DisableInterrupts();
    macAddress = 0;
    if (ipAddress == 0x7F000001 || ipAddress == sMyIp) {
        macAddress = &sMyMac;
    } else if (CPSi_IsBroadcast(ipAddress) != 0 || is_multicast(ipAddress) != 0) {
        macAddress = &kBroadcastMac;
    } else {
        entryKey = &sArpCache[0].key;
        i        = 0;
        do {
            if (ipAddress == *entryKey) {
                tick           = OS_GetTick() >> 16;
                sArpCache[i].c = tick;
                macAddress     = (u8 *) &sArpCache[i].a;
                break;
            }
            i++;
            entryKey += 3;
        } while (i < 8);
    }
    OS_RestoreInterrupts(irqState);
    return macAddress;
}
