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
extern MATHRandContext32 data_ov123_020df220; /* CPSiRand32ctx */
extern CPSAllocFunc data_ov123_020df1c4;      /* CPSiAlloc */
extern CPSFreeFunc data_ov123_020df1f0;       /* CPSiFree */
extern u32 data_ov123_020df1c0;               /* mode */
extern u16 data_ov123_020df1ac;               /* mymss */
extern u32 data_ov123_020df1e4;               /* offered_myip */
extern u32 data_ov123_020df1d4;               /* yield_wait */
extern CPSDHCPCallback data_ov123_020df1c8;   /* dhcp_callback */
extern CPSLinkIsOnFunc data_ov123_020df1f8;   /* link_is_on */
extern u8 *data_ov123_020df208;               /* wlan_buf */
extern volatile u32 data_ov123_020df20c;               /* wlan_buflen */
extern volatile u32 data_ov123_020df1e0;               /* wlan_getpnt */
extern volatile u32 data_ov123_020df1d8;               /* wlan_putpnt */
extern u16 data_ov123_020df1b8;               /* eport */
extern u8 data_ov123_020df210[6];             /* CPSMyMac */
extern u8 data_ov123_020df1a8;                /* ip_conflict */
extern u32 data_ov123_020d9820;               /* helper_threads_priority */
extern OSThread data_ov123_020df45c;          /* tcpip_thread */
extern u8 data_ov123_020e09e0[];              /* end of tcpip_stack */
extern OSThread data_ov123_020df39c;          /* scavenger_thread */
extern u8 data_ov123_020e01e0[];              /* end of scavenger_stack */

void OSi_ReferSymbol(void *symbol);
u64 func_0200f510(void); /* OS_GetTick */
void OS_GetMacAddress(u8 *mac);
void OS_CreateThread(OSThread *thread, void (*func)(void *), void *arg, void *stack, u32 stackSize, u32 prio);
void OS_WakeupThreadDirect(OSThread *thread);
void func_ov123_0207082c();                /* empty_func */
BOOL func_ov123_02070824(void);            /* default_link_is_on */
void func_ov123_0206d510(void *arg);       /* tcpip */
void func_ov123_0206c1e0(void *arg);       /* scavenger */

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
