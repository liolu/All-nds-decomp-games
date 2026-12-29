/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02120488[];

typedef struct {
    union {
        s32 w;
        u8 b;
    } step;
    s32 f4;
    void (*callback)(void);
    u8 padC[0x2e3c];
    u8 work[0x60];
    u8 pad2ea8[0xb0];
    u16 f2f58;
    u8 f2f5a;
    u8 delay;
    u8 pad2f5c[2];
    u8 f2f5e;
    u8 pad2f5f;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 g0 : 5;
    u8 g5 : 1;
    u8 g6 : 2;
    u8 pad2f62[10];
    u8 name[0x14];
    u8 pad2f80[8];
    u8 f2f88;
} Menu;

typedef struct {
    u8 unk_00[0xa8];
    void (*callback)(void);
    u8 padAc[0xc];
    Menu *menu;
} Main;

typedef struct {
    u8 unk_00[0x300];
    u8 f300;
    u8 unk_301[0x3fd];
    u8 f6fe;
    u8 unk_6ff[2];
    u8 f701;
    u8 f702;
    u8 unk_703[4];
    u8 f707;
} Link;

extern Main data_0213b2b4;
extern Link data_0213caa0;

typedef struct {
    u8 unk_00[4];
    u8 name[0x14];
    u8 unk_18[8];
    u8 f20;
} Packet;

typedef struct {
    u8 unk_00[0x20];
    u8 f20;
} Sound;

extern u16 data_0213ad84;
extern Sound data_0213af7c;
extern Packet data_0213cda0;
extern u8 data_0213d184[];
extern u8 data_021204d0[];

void func_020b724c(void);
void func_020b7e4c(s32, s32);
void func_020b842c(s32, s32);
void func_02095e08(void);
void func_020d8f9c(void);
void func_02106088(const void *, void *, s32);
void func_020d8f3c(u8);
void func_0201367c(void);
void func_02013638(s32, s32, void *);
void func_0209f9b8(void);
void func_0209f870(void);
void func_020038b8(void *);
void func_021060a4(s32, void *, s32);
void func_0206fcf8(s32, s32, s32, s32);

static inline void CpuFill32(s32 value, void *dest, s32 size) {
    volatile s32 data = value;

    func_021060a4(data, dest, size);
}

void func_020968f0(void) {
    Packet *packet;

    if (data_0213ad84 == 0 && data_0213caa0.f701 != 0) {
        data_0213b2b4.menu->bit5 = 0;
        func_020b724c();
        data_0213af7c.f20 = 0;
        func_020b7e4c(0, 6);
        func_020b842c(6, 0xbf);
        data_0213b2b4.menu->bit1     = 1;
        data_0213b2b4.menu->bit3     = 0;
        data_0213b2b4.menu->callback = func_02095e08;
        data_0213b2b4.menu->f2f58    = 0;
        data_0213b2b4.menu->f2f5e    = 0xff;
        func_020d8f9c();
        packet = (Packet *) (int) &data_0213cda0;
        func_02106088(data_0213d184, packet->name, sizeof(packet->name));
        func_02106088(data_0213d184, data_0213b2b4.menu->name, sizeof(data_0213b2b4.menu->name));
        packet->f20               = 0xff;
        data_0213b2b4.menu->f2f88 = 0xff;
        data_0213caa0.f300        = 1;
        data_0213caa0.f707        = 0;
        data_0213caa0.f6fe        = 0;
        func_020d8f3c(data_0213b2b4.menu->f2f5a);
        func_0201367c();
        func_02013638(0, 0, data_02120488);
        func_0209f9b8();
        func_0209f870();
        func_020038b8(data_021204d0);
        CpuFill32(0, data_0213b2b4.menu->work, sizeof(data_0213b2b4.menu->work));
        func_0206fcf8(4, 2, 0, 0x100);
        data_0213b2b4.menu->step.w = 1;
    }
}
