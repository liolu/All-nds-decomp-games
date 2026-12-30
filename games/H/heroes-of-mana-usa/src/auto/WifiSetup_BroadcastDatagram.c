/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u8 a;
    u8 b;
    s16 c;
} Cfg;

s32 SOCL_GetHostID(void);
void SOC_U32to4U8(s32, void *);
void WifiSetup_SendDatagram(s32, void *, void *, s32, s32);

void WifiSetup_BroadcastDatagram(s32 socket, s32 data, s32 length) {
    struct {
        Cfg cfg;
        s32 neg;
        s32 spc;
    } L;

    L.cfg.a = 8;
    L.cfg.b = 2;
    L.neg   = -1;
    L.cfg.c = 0x1E6;
    SOC_U32to4U8(SOCL_GetHostID(), &L.spc);
    WifiSetup_SendDatagram(socket, &L.cfg, &L.spc, data, length);
}
