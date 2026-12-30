/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 pad9[2];
    u8 room;
    u8 padC[0x28];
    s32 y;
    u8 pad38[0x5C];
    s16 hp;
    u8 unk96;
    u8 pad97[3];
    u16 unk9A;
    u8 pad9C[0x100];
} Entity;

typedef struct {
    u8 pad0[0xE];
    u8 busy;
    u8 unkF;
    u8 unk10;
    u8 unk11;
    u8 pad12[0xF30];
    u8 unkF42;
    u8 unkF43;
    Entity player;
    u8 unk10E0[4];
    u8 unk10E4;
    u8 pad10E5[0x76C4];
    u8 unk87A9;
    u8 unk87AA;
    u8 unk87AB;
} Game;

typedef struct {
    u8 unk0;
    u8 state;
} Mode;

typedef struct {
    u8 pad0[0x44];
    u32 flags44;
    u32 flags48;
} Flags;

typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 pad3[5];
    u8 unk8;
    u8 pad9[0xB];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u8 pad1C[2];
    s16 unk1E;
    u16 unk20;
    u16 unk22;
} Status;

typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x58];
    s32 unk64;
    s32 unk68;
    u8 pad6C[8];
    u16 unk74;
    u8 pad76[0x1D1];
    u8 unk247;
} Script;

typedef struct {
    u8 pad0[0xA8];
    void (*next)(void);
    u8 padAC[9];
    u8 unkB5;
} Screen;

typedef struct {
    u8 pad0[4];
    u8 unk4;
} Save;

typedef struct {
    u16 held;
    u16 pressed;
} Keys;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

void func_01ffa52c(void);
void func_01ffaa8c(Entity *, s32);
void func_01ffb134(void);
void func_02003488(void);
void func_02003d2c(void);
void func_0200ee24(s32);
void func_02014908(void);
void func_02014980(void);
void func_02017ed8(void);
void func_02018148(void);
void func_020553e8(void);
void func_02055c90(void);
void func_02056b00(void);
void func_02058884(void);
void func_02059968(void);
void func_0206fcf8(s32, s32, s32, s32);
void func_0207065c(void);
void func_0207083c(void);
s32 func_020709dc(s32);
void func_02070a18(void);
void func_02070a48(void);
s32 func_02070b78(void);
void func_02070d38(void);
void func_02070ef0(void);
void func_020710ac(void);
s32 func_02073a28(void);
void func_02073bf0(void);
s32 func_02088648(void);
s32 func_0208a2bc(void);
void func_0208d6cc(void);
void func_0208fba0(void);
void func_020a06b0(void);
void func_020a1cd0(void);
void func_020a1f78(void);
void func_020a2018(void);
void func_020a2150(void);
void func_020a36f8(void);
void func_020a7f98(void);
void func_020b52a0(void);
void func_020b5728(s32);
void func_020b64d0(void);
void func_020c44dc(void);
void func_020d9518(void);
void func_021060a4(u32, void *, u32);
extern s16 data_0212d000;
extern u8 data_0213746c;
extern Keys data_0213ad30;
extern Save data_0213ad48;
extern u16 data_0213ad84;
extern Status data_0213ad98;
extern Screen data_0213b2b4;
extern Mode data_0213b890;
extern Flags data_0213bdcc;
extern Script data_0213daa8;
extern u8 data_0213db24[];
extern Game data_02143cc0;
extern Entity *data_027e000c;
extern RandContext data_027e0064;

static inline void CpuFillFast(void *dest, u32 value, u32 size) {
    volatile u32 data = value;
    func_021060a4(data, dest, size);
}

static inline void CpuClearFast(void *dest, u32 size) {
    CpuFillFast(dest, 0, size);
}

static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

static inline void SetColor(u8 r, u8 g, u8 b) {
    data_02143cc0.unk87A9 = r;
    data_02143cc0.unk87AA = g;
    data_02143cc0.unk87AB = b;
}

void func_02071844(void) {
    u8 old;

    if (func_02070b78() != 0) {
        return;
    }
    switch (data_0213b890.state) {
        case 5:
            func_02003d2c();
            func_0207083c();
            break;
        case 4:
            if (data_0213bdcc.flags44 & 0x40000) {
                data_02143cc0.player.unk8 = 0;
                data_0213ad98.unk8        = 0;
                data_0213ad98.unk18       = 0;
                data_0213ad98.unk16       = 0x7FFF;
                SetColor(0xFF, 0xFF, 0xFF);
                data_0213ad98.unk14 = 0x1F;
                data_02143cc0.unk11 = 0;
                data_0213bdcc.flags44 &= ~0x10000;
                data_0212d000 = -1;
                data_0213746c = 0;
                CpuClearFast(data_0213db24, 0x1C0);
            }
            data_0213daa8.unk247 = 0;
            data_02143cc0.busy   = 1;
            func_0207083c();
            data_02143cc0.busy = 0;
            return;
        default:
            return;
        case 0:
            if (data_0213bdcc.flags48 & 0x80000000) {
                switch (data_0213b2b4.unkB5) {
                    case 0:
                        func_02070ef0();
                        func_020b64d0();
                        func_0206fcf8(4, 2, 1, 0x40);
                        data_0213b2b4.unkB5 = 1;
                        break;
                    case 1:
                    default:
                        if (data_0213ad84 == 0) {
                            data_0213b2b4.next = func_02056b00;
                        }
                        break;
                }
                break;
            }
            if (func_02073a28() != 0) {
                return;
            }
            if (data_0213ad48.unk4 != 0) {
                func_02070a48();
            }
            func_02003d2c();
            func_020a1cd0();
            func_020a2018();
            func_020a1f78();
            func_0200ee24(0);
            func_02073bf0();
            func_020553e8();
            data_0213ad98.unk1A = Random();
            data_0213ad98.unk1E = data_02143cc0.player.hp;
            data_0213daa8.unk64 = 0;
            data_0213daa8.unk68 = 0;
            if (func_020709dc(0) != 0) {
                data_02143cc0.unkF42 = data_0213ad98.unk2;
            }
            func_020a2150();
            func_02058884();
            func_020b5728(data_0213daa8.unk8);
            func_02059968();
            func_020b52a0();
            func_020d9518();
            data_0213bdcc.flags44 &= ~0x20;
            func_020c44dc();
            if (func_02088648() != 0) {
                if (func_0208a2bc() != 0) {
                    return;
                }
            } else {
                func_02055c90();
                if ((data_02143cc0.player.room & 0x20) ||
                    ((data_0213daa8.unk74 & 0x140) == 0x140 && (data_0213ad30.pressed & 0xC))) {
                    data_0213ad98.unk20 &= 3;
                    data_0213ad98.unk22 &= 3;
                }
                func_020a7f98();
                if (data_02143cc0.player.unk96 == 0) {
                    data_0213bdcc.flags48 &= ~1;
                    old                   = data_02143cc0.unk10E4;
                    data_02143cc0.unk10E4 = 0;
                    func_01ffaa8c(&data_02143cc0.player, 1);
                    if (old != 0 && data_02143cc0.unk10E4 == 0) {
                        data_027e000c->y     = 0;
                        data_027e000c->unk9A = 0;
                    }
                }
            }
            func_02018148();
            func_02014908();
            func_01ffb134();
            break;
        case 1:
            break;
    }
    func_0208fba0();
    func_0208d6cc();
    if (data_0213ad48.unk4 != 0) {
        func_02070a18();
    }
    func_01ffa52c();
    func_020a36f8();
    func_02017ed8();
    func_02014980();
    func_02070d38();
    func_02003488();
    func_020a06b0();
    func_0207065c();
    func_020710ac();
}
