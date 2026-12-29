/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 v[3];
} Vec;

typedef struct {
    s32 v[8];
} Block8;

typedef struct {
    s32 v[9];
} Mtx33;

typedef struct {
    u8 unk_00[4];
    u8 multi;
    u8 unk5;
    u8 link;
} Config;

typedef struct {
    u8 state;
    u8 unk1;
    u8 unk2;
} Mode;

typedef struct {
    u8 unk_00[0x1E];
    u16 unk1E;
    u8 unk20;
} Task;

typedef struct {
    u8 unk_00[0x538];
    void *items;
    u8 unk_53c[5];
    u8 unk541;
    u8 unk_542[0xA];
    s16 path[0x180];
    s16 *pathStart;
    s16 *pathBase;
    s16 *pathEnd;
} Inventory;

typedef struct {
    u8 unk_00[0x58];
    s32 unk58;
    u8 unk_5c[0x18];
    u16 unk74;
    u8 unk_76[2];
    s16 unk78;
    s16 unk7A;
    u8 unk_7c[0x1C0];
    u8 unk23C;
    u8 unk_23d[3];
    s32 unk240;
} Script;

typedef struct {
    u8 unk0;
    u8 mode;
    u8 unk_02[0x46];
    u32 flags;
} System;

typedef struct {
    s32 unk0;
    s32 frame;
    u8 unk_08[0xAC];
    u8 unkB4;
} Global;

typedef struct {
    s32 frame;
    u8 unk_04[0xD];
    u8 unk11;
    u8 unk_12[2];
    u8 heap[0xF39];
    u8 character;
    u8 unk_f4e[2];
    s32 unkF50;
    s16 *path;
    u8 unk_f58[0x158];
    u16 unk10B0;
    u8 unk_10b2[0x30];
    u8 unk10E2;
} Game;

typedef struct {
    u8 unk_00[0x12];
    u8 unk12;
    u8 unk13;
} Status;

void func_02003ed8(void *, s32, s32);
void func_0200f6c4(void);
void func_0200f884(void);
void func_0200fa98(void);
void func_0200fae8(void);
void func_02017e84(void);
void func_0206fcf8(s32, s32, s32, s32);
void func_020704dc(void);
void func_02070ae0(void);
s32 func_02070f28(u8);
void func_02070fb4(void);
void func_0207100c(void);
void func_02071d10(void);
void func_02071e98(void);
void func_02073b2c(void);
void func_02073bcc(void);
void func_0207511c(s32);
void func_0207a294(void);
void func_0208d6d0(void);
void func_02090688(void);
void func_0209fe80(void);
void func_020a7a6c(void);
void func_020aeba0(void);
void func_020b724c(void);
void func_020b91a0(void);
void func_020c32b4(s32);
void func_020c47b8(void);
void __clear(void *, s32);
extern Config data_0213ad48;
extern Mode data_0213b890;
extern Task data_0213af7c;
extern Inventory data_02147cc0;
extern Script data_0213daa8;
extern System data_0213bdcc;
extern Global data_0213b2b4;
extern Game data_02143cc0;
extern Status data_0213ad98;
extern u8 data_0213bf2e[];
extern s32 data_0212e964;
extern Block8 data_0211d978;
extern Mtx33 data_0211d998;
extern Mtx33 data_0211d9bc;
extern Vec data_027e0048;
extern Block8 data_027e007c;
extern Mtx33 data_027e00dc;
extern Mtx33 data_027e0124;

void func_020722b8(void) {
    Vec zero;
    s16 *path;
    s32 task;

    func_0206fcf8(4, 1, 1, 0x1000);
    func_0200fae8();
    func_0200fa98();
    func_0200f884();
    func_02071d10();
    func_0209fe80();
    func_020b724c();
    func_02070ae0();
    func_020c47b8();
    data_0213b890.unk2 = 1;
    if (data_0213ad48.link != 0) {
        data_0213af7c.unk20 = 2;
        data_0213b890.state = 3;
        func_020c32b4(0);
    } else {
        data_0213b890.state  = 2;
        data_02147cc0.unk541 = 0;
        func_020c32b4(0);
    }
    func_02003ed8(data_02143cc0.heap, 0x8000, 0x64000);
    func_0207a294();
    func_020aeba0();
    func_02073b2c();
    data_027e007c = data_0211d978;
    __clear(&zero, sizeof(Vec));
    data_027e0048        = zero;
    data_027e00dc        = data_0211d998;
    data_027e0124        = data_0211d9bc;
    data_0213daa8.unk23C = 0;
    data_0213daa8.unk240 = 0;
    func_02071e98();
    func_0207100c();
    func_02070fb4();
    func_0200f6c4();
    func_02017e84();
    func_02073bcc();
    if (data_0213bdcc.flags & 0x10000000) {
        func_020704dc();
    }
    data_02143cc0.frame     = data_0213b2b4.frame;
    data_0213ad98.unk13     = 0;
    data_0213ad98.unk12     = 0;
    data_02147cc0.items     = data_0213bf2e;
    data_02143cc0.unk10E2   = 0;
    data_0213daa8.unk74     = 0x3FF;
    data_0213daa8.unk7A     = 0;
    data_0213daa8.unk78     = 0;
    data_0213daa8.unk58     = 0;
    data_02147cc0.pathStart = &data_02147cc0.path[0xC0];
    task                    = data_0212e964;
    data_02147cc0.pathBase  = data_02147cc0.path;
    data_02143cc0.unkF50    = task;
    data_02143cc0.path      = data_02147cc0.pathBase;
    data_02147cc0.pathBase += 3;
    data_02147cc0.pathEnd = data_02147cc0.pathBase;
    func_0207511c(data_0213bdcc.mode);
    func_020a7a6c();
    data_02143cc0.unk10B0 = func_02070f28(data_02143cc0.character);
    data_0213af7c.unk1E   = 0xFF;
    data_02143cc0.unk11   = 0;
    func_02090688();
    func_0208d6d0();
    func_020b91a0();
    data_0213b2b4.unkB4 = 1;
}
