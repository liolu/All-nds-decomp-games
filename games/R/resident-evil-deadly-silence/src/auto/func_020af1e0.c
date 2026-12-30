/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Event {
    u8 f0[12];
} Event;

typedef struct Stage {
    u8 f0[0x48];
    s32 f48;
} Stage;

typedef struct Player {
    u8 f0[0xC0];
    u8 fC0;
    u8 fC1[0x2B];
    u16 fEC;
    u8 fEE[0xAE];
} Player;

typedef struct Game {
    u8 f0[0xE];
    u8 busy;
    u8 fF[2];
    u8 f11;
    u8 f12[0xF32];
    Player player;
    u8 f10E0[0x35EC];
    Event events[32];
    s32 f484C;
    u8 f4850[0x3F59];
    u8 f87A9;
    u8 f87AA;
    u8 f87AB;
    Stage *stage;
    s32 f87B0;
    u8 f87B4[0xC38];
    u8 f93EC[0xB40];
} Game;

typedef struct Flags {
    u8 f0[0x44];
    u32 f44;
    u32 f48;
    u32 f4C[2];
    u8 f54[0x3E];
} Flags;

typedef struct Slot {
    u8 f0[2];
    u8 f2;
    u8 f3[0x35];
} Slot;

typedef struct Script {
    u8 *pc;
    s32 f4;
    u8 f8[0x6C];
    u16 f74;
    u8 f76[2];
    u16 f78;
    u8 f7A[2];
    Slot slots[8];
    u8 f23C[0xB];
    u8 f247;
    u8 f248[2];
    u8 f24A;
    u8 f24B;
    u8 f24C[8];
    u8 f254[0x600];
    u8 f854[0x24];
    u8 f878[0x50];
    u8 f8C8;
} Script;

typedef struct System {
    u8 room;
    u8 cam;
    u8 next;
    u8 f3;
    u32 time;
    u8 f8[0xE];
    s16 f16;
} System;

typedef struct Screen {
    u8 f0[0x74];
    u16 f74;
    u16 f76;
} Screen;

typedef struct Net {
    u8 f0[4];
    u8 f4;
} Net;

typedef struct Lobby {
    u8 f0[0x26];
    u8 f26;
} Lobby;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern Game data_02143cc0;
extern Flags data_0213bdcc;
extern Script data_0213daa8;
extern System data_0213ad98;
extern Screen data_0214e5c0;
extern Net data_0213ad48;
extern Lobby data_0213af7c;
extern RandContext data_027e0064;
extern s16 data_0212d000;
extern u8 data_0213746c;

void func_020b7210(void);
void func_020aebd8(void);
void func_020aebe4(void);
void func_020d9518(void);
void func_020aefdc(void);
void func_02090688(void);
void func_0208d6d0(void);
void func_020aeee4(void);
void func_020b5aac(void);
void func_02053ea0(void);
void func_021060a4(u32 data, void *dest, u32 size);
void func_020aec28(void);
void func_020b3a00(void *flags, s32 bit);
void func_020b5728(s32 id);
void func_02059968(void);
s32 func_02088648(void);
void func_020ae474(void);
void func_020797bc(void);
void func_020af120(void);
void func_0200ee24(s32 mode);
void func_0200ed94(void);
void func_020aecfc(void);
void func_02079734(u8 room, u8 cam);
void func_020b6644(void);
void func_020b6fd8(void);
void func_0207979c(s32 id);
void func_020ae9e0(void);
void func_0208a2bc(void);
void func_02055c90(void);
void func_020a7f98(void);
void func_020972d0(void);

static inline void CpuFill(u32 value, void *dest, u32 size) {
    volatile u32 data;

    data = value;
    func_021060a4(data, dest, size);
}

static inline void InitRand(RandContext *context, u32 seed) {
    context->x   = seed;
    context->mul = 0x5D588B656C078965LL;
    context->add = 0x269EC3;
}

void func_020af1e0(void) {
    u32 i;

    data_02143cc0.busy = 1;
    func_020b7210();
    func_020aebd8();
    data_0213bdcc.f44 &= ~0xF;
    data_0213bdcc.f48 &= ~0xF;
    func_020aebe4();
    CpuFill(0, data_0213bdcc.f4C, 8);
    for (i = 0; i < 8; i++) {
        data_0213daa8.slots[i].f2 = 0;
    }
    data_0213bdcc.f44 &= ~0x100000;
    data_02143cc0.player.fEC = 0;
    data_02143cc0.player.fC0 &= ~0x40;
    func_020d9518();
    func_020aefdc();
    func_02090688();
    func_0208d6d0();
    func_020aeee4();
    func_020b5aac();
    func_02053ea0();
    CpuFill(0, data_02143cc0.events, 0x180);
    CpuFill(0, data_02143cc0.f93EC, 0xB40);
    CpuFill(0, data_02143cc0.f87B4, 0xBF4);
    data_0213daa8.f24A  = 0;
    data_0213daa8.f24B  = 0;
    data_02143cc0.f484C = 0;
    data_0213ad98.f16   = -1;
    data_02143cc0.f87A9 = 0;
    data_02143cc0.f87AA = 0;
    data_02143cc0.f87AB = 0;
    func_020aec28();
    if (!(data_0213bdcc.f44 & 0x10000)) {
        data_02143cc0.f11 = 0;
    }
    data_0212d000     = -1;
    data_0213746c     = 0;
    data_0214e5c0.f74 = 0x2C0;
    data_0214e5c0.f76 = 0x7FFF;
    func_020b3a00(data_0213bdcc.f54, 0x3E);
    data_0213daa8.f78  = 0;
    data_0213daa8.f247 = 0;
    data_0213daa8.f8C8 = 0;
    CpuFill(0, data_0213daa8.f254, 0x600);
    CpuFill(0, data_0213daa8.f878, 0x50);
    func_020b5728(data_0213daa8.f4);
    data_0213daa8.f74 |= 0x80;
    func_02059968();
    if (func_02088648() == 0) {
        func_020ae474();
    }
    data_02143cc0.f87B0 = data_02143cc0.stage->f48;
    func_020797bc();
    if (!(data_0213bdcc.f44 & 0x100000)) {
        data_0213ad98.next = 0;
        func_020af120();
        func_0200ee24(1);
    } else {
        func_0200ed94();
    }
    func_020aecfc();
    func_02079734(data_0213ad98.room, data_0213ad98.cam);
    func_020b6644();
    func_020b6fd8();
    if (data_0213ad48.f4 != 0) {
        data_0213af7c.f26 = 0;
    }
    func_0207979c(8);
    func_0207979c(9);
    func_0207979c(0xE);
    func_0207979c(0xB);
    func_0207979c(5);
    func_0207979c(0x11);
    func_020ae9e0();
    if (func_02088648() != 0) {
        func_0208a2bc();
    } else {
        if (data_0213bdcc.f48 & 0x10000000) {
            InitRand(&data_027e0064, 0x1234567);
        }
        func_02055c90();
        func_020a7f98();
    }
    if (data_0213ad48.f4 != 0) {
        func_020972d0();
    }
    data_02143cc0.busy = 0;
}
