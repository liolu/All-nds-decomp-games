/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef struct Cfg {
    int a0;
    char pad[0x14];
    int a18, a1c;
    int pad20;
    int a24, a28, a2c, a30;
    u32 a34;
} Cfg0;
typedef struct Cf {
    int a0;
    char pad[0x14];
    int a18, a1c;
    int pad20;
    int a24, a28, a2c, a30;
    u32 a34;
} Cf;
typedef struct Out {
    int a0, a4, a8;
    void *ac;
    void *a10;
    int a14, a18, a1c, a20, a24, a28, a2c;
} Out;
typedef struct Hd {
    char pad[0x18];
    int (*f18)(int);
} Hd;
extern Hd *data_ov123_020e09e0;
extern char data_ov123_020d9860[];
extern int data_ov123_020df200;
extern int data_ov123_020e09e4, data_ov123_020e09e8, data_ov123_020e09ec;
extern Out data_ov123_020e09f4;
extern char CPSi_RecvCallbackFunc, SOCL_LinkIsOn, SOCLi_DhcpTimeout, SOCLi_SetMyIP, SOCLi_TrashSocket;
extern void MI_CpuFill8(void *, int, int);
extern void CPS_SetThreadPriority(int);
extern void WCM_SetRecvDCFCallback(void *);
extern void CPS_SetScavengerCallback(void *);
extern void CPS_Startup(void *);

void SOCLi_StartupCPS(void) {
    Out *o = &data_ov123_020e09f4;
    Cf *c  = (Cf *) data_ov123_020e09e0;
    int r0, r2;
    u32 ip;
    MI_CpuFill8(o, 0, 0x30);
    o->a4  = c->a18;
    o->a8  = c->a1c;
    o->a10 = &SOCL_LinkIsOn;
    o->a14 = 0;
    o->a18 = 0;
    o->a2c = data_ov123_020e09e4;
    r0     = c->a24;
    if (r0 != 0) {
        o->a20 = r0;
    } else {
        o->a20 = 0x4000;
    }
    r0 = c->a28;
    if (r0 != 0) {
        o->a1c = r0;
    } else {
        o->a1c = data_ov123_020e09e0->f18(o->a20);
    }
    r0 = c->a30;
    ip = c->a34;
    if (r0 == 0) {
        r0 = 0x240;
    }
    if (ip == 0) {
        ip = 0x10c0;
    }
    o->a24                               = r0 - 0x28;
    *(short *) (data_ov123_020d9860 + 2) = ip;
    *(short *) (data_ov123_020d9860 + 4) = (int) ip / 2;
    data_ov123_020df200                  = 0;
    if (c->a0 != 0) {
        data_ov123_020e09ec = 1;
        o->a0               = 0;
        o->ac               = &SOCLi_DhcpTimeout;
        o->a28              = data_ov123_020e09e8;
    } else {
        data_ov123_020e09ec = 0;
        o->a0               = 1;
        o->ac               = &SOCLi_SetMyIP;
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
