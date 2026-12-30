/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"
typedef struct Cf {
    int a0;
    char pad[0x14];
    int a18, a1c;
    int pad20;
    int a24, a28, a2c, a30;
    u32 a34;
} Cf;
typedef struct Hd {
    char pad[0x18];
    int (*f18)(int);
} Hd;
extern Hd *sSoclConfig;
extern char sSoclTcpSocketParam[];
extern int sMyIp;
extern int data_ov123_020e09e4, sSoclMyIp, sSoclDhcpFlags;
extern char CPSi_RecvCallbackFunc, SOCL_LinkIsOn, SOCLi_DhcpTimeout, SOCLi_SetMyIP, SOCLi_TrashSocket;
extern void MI_CpuFill8(void *, int, int);
extern void CPS_SetThreadPriority(int);
extern void WCM_SetRecvDCFCallback(void *);
extern void CPS_SetScavengerCallback(void *);
extern void CPS_Startup(void *);

void SOCLi_StartupCPS(void) {
    CpsConfig *o = &sCpsConfig;
    Cf *c        = (Cf *) sSoclConfig;
    int r0, r2;
    u32 ip;
    MI_CpuFill8(o, 0, 0x30);
    o->alloc     = c->a18;
    o->free      = c->a1c;
    o->linkIsOn  = &SOCL_LinkIsOn;
    o->unk_14    = 0;
    o->unk_18    = 0;
    o->yieldWait = data_ov123_020e09e4;
    r0           = c->a24;
    if (r0 != 0) {
        o->unk_20 = r0;
    } else {
        o->unk_20 = 0x4000;
    }
    r0 = c->a28;
    if (r0 != 0) {
        o->unk_1C = r0;
    } else {
        o->unk_1C = sSoclConfig->f18(o->unk_20);
    }
    r0 = c->a30;
    ip = c->a34;
    if (r0 == 0) {
        r0 = 0x240;
    }
    if (ip == 0) {
        ip = 0x10c0;
    }
    o->myMss                             = r0 - 0x28;
    *(short *) (sSoclTcpSocketParam + 2) = ip;
    *(short *) (sSoclTcpSocketParam + 4) = (int) ip / 2;
    sMyIp                                = 0;
    if (c->a0 != 0) {
        sSoclDhcpFlags  = 1;
        o->mode         = 0;
        o->dhcpCallback = &SOCLi_DhcpTimeout;
        o->requestedIp  = sSoclMyIp;
    } else {
        sSoclDhcpFlags  = 0;
        o->mode         = 1;
        o->dhcpCallback = &SOCLi_SetMyIP;
    }
    r2 = c->a2c;
    if (r2 == 0) {
        r2 = 0xb;
    }
    CPS_SetThreadPriority(r2);
    WCM_SetRecvDCFCallback(&CPSi_RecvCallbackFunc);
    CPS_SetScavengerCallback(&SOCLi_TrashSocket);
    CPS_Startup(o);
}
