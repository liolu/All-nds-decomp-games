#ifndef OV123_CPS_H
#define OV123_CPS_H

/* NitroWiFi CPS (overlay 123, built with mwcc 1.2) */
#include "m2c.h"

typedef int BOOL;
typedef void *(*CPSAllocFunc)(u32 size);
typedef void (*CPSFreeFunc)(void *ptr);
typedef void (*CPSDHCPCallback)();
typedef BOOL (*CPSLinkIsOnFunc)(void);

typedef struct CPSConfig {
    u32 mode;
    CPSAllocFunc alloc;
    CPSFreeFunc free;
    CPSDHCPCallback dhcp_callback;
    CPSLinkIsOnFunc link_is_on;
    u64 random_seed;
    u8 *lan_buf;
    u32 lan_buflen;
    u32 mymss;
    u32 requested_ip;
    u32 yield_wait;
} CPSConfig;

typedef struct MATHRandContext32 {
    u64 x;
    u64 mul;
    u64 add;
} MATHRandContext32;

#define TCPIP_STACK_SIZE 2048
#define SCAVENGER_STACK_SIZE 2048

typedef struct OSThread {
    u8 work[0xc0];
} OSThread;

extern u8 _SDK_UbiquitousCps[];
extern MATHRandContext32 sCpsRandContext; /* CPSiRand32ctx */
extern CPSAllocFunc sCpsAlloc;      /* CPSiAlloc */
extern CPSFreeFunc sCpsFree;       /* CPSiFree */
extern u32 sCpsMode;               /* mode */
extern u16 sCpsMss;               /* mymss */
extern u32 sRequestedIp;               /* offered_myip */
extern u32 sYieldWait;               /* yield_wait */
extern CPSDHCPCallback sDhcpCallback;   /* dhcp_callback */
extern CPSLinkIsOnFunc sLinkIsOn;   /* link_is_on */
extern u8 *sRecvBuf;               /* wlan_buf */
extern volatile u32 sRecvBufSize;               /* wlan_buflen */
extern volatile u32 sRecvBufReadPos;               /* wlan_getpnt */
extern volatile u32 sRecvBufWritePos;               /* wlan_putpnt */
extern u16 sEphemeralPort;               /* eport */
extern u8 sMyMac[6];             /* CPSMyMac */
extern u8 sIpConflict;                /* ip_conflict */
extern u32 sCpsThreadPriority;               /* helper_threads_priority */
extern OSThread sCpsRecvThread;          /* tcpip_thread */
extern u8 sSoclConfig[];              /* end of tcpip_stack */
extern OSThread sScavengerThread;          /* scavenger_thread */
extern u8 data_ov123_020db6e0[];              /* end of scavenger_stack */

void OSi_ReferSymbol(void *symbol);
u64 OS_GetTick(void); /* OS_GetTick */
void OS_GetMacAddress(u8 *mac);
void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
void OS_WakeupThreadDirect(OSThread *thread);
void empty_func();                /* empty_func */
BOOL default_link_is_on(void);            /* default_link_is_on */
void CPSi_RecvThread(void *arg);       /* tcpip */
void scavenger(void *arg);       /* scavenger */

static inline void MATH_InitRand32(MATHRandContext32 *context, u64 seed) {
    context->x   = seed;
    context->mul = (1566083941LL << 32) + 1812433253LL;
    context->add = 2531011;
}
static inline u32 MATH_Rand32(MATHRandContext32 *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    } else {
        return (u32) (((context->x >> 32) * max) >> 32);
    }
}

#endif
