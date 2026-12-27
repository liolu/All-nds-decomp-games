/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s32 func_0204e3a0(s32 a);
typedef struct Pair {
    s32 v[2];
} Pair;
typedef struct Info {
    u8 pad0[8];
    Pair f8;
} Info;
typedef struct Sys {
    u8 pad0[0x10C];
    Info *p10C;
    u8 pad110[0x134 - 0x110];
    s32 f134;
    u8 pad138[0x138 - 0x138 + 0];
    s32 f138;
    s32 f13C;
    s32 f140;
} Sys;
typedef struct Global {
    u8 pad0[0xA60];
    Sys *pA60;
} Global;
extern Global data_020bcc00;
typedef struct Mgr {
    u8 pad0[0x14];
    u8 f14;
    u8 pad15[0x18 - 0x15];
    Sys *p18;
    Pair f1C;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 arr34[64];
    s32 arr134[64];
    s32 arr234[64];
    u8 pad334[0x34A - 0x334];
    s16 f34A;
    s16 f34C;
    s8 f34E;
    s8 f34F;
    u8 f350;
    u8 f351;
} Mgr;
void func_ov006_020c63d4(Mgr *arg0) {
    s32 i;
    s32 zero;
    arg0->p18 = data_020bcc00.pA60;
    arg0->f1C = arg0->p18->p10C->f8;
    arg0->f24 = arg0->p18->f134;
    arg0->f28 = arg0->p18->f13C;
    arg0->f2C = arg0->p18->f140;
    arg0->f30 = arg0->p18->f138;
    i         = 0;
    zero      = i;
    do {
        arg0->arr34[i]  = func_0204e3a0(arg0->f30 * 8);
        arg0->arr134[i] = zero;
        arg0->arr234[i] = zero;
        i++;
    } while (i < 0x40);
    arg0->f34A = 0;
    arg0->f34C = 0;
    arg0->f34E = 0;
    arg0->f34F = 0;
    arg0->f350 = arg0->f351 = zero;
    arg0->f14               = arg0->f14 | 1;
}
