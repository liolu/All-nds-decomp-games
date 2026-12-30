/* compiler: 1.2/sp2p3 -O4,p */
#include "m2c.h"

typedef struct {
    volatile u16 status;
    u16 id;
} Lock;

typedef struct {
    u8 pad_0[0x80];
    u8 unk_80[0x2C];
    u32 gameCode;
    u16 makerCode;
    u8 pad_B2[3];
    u8 unk_B5[9];
    u16 unk_BE;
} CartridgeHeader;

typedef struct {
    u16 unk_0;
    u8 unk_2[3];
    u8 pad_5;
    u16 makerCode;
    u32 gameCode;
} CartridgeInfo;

typedef struct {
    u32 data[2];
} Guard;

typedef struct {
    u32 data[3];
} Timing;

void WaitByLoop(s32);
u32 func_020c29a8(u32);
void func_020c4690(void);
void func_020c46c4(void *, u32);
void func_020c58b0(u32, u32, void *, u32);
void func_020c5a7c(u32, void *, u32);
void func_020ce804(u32);
void func_020ce868(u16, Guard *);
void func_020ce890(u16, Guard *);
void func_020ce910(Timing *);
void func_020ce944(Timing *);
s32 func_020ce98c(void);
extern Lock data_021ff4ac;
extern s32 data_021ff4b0;
extern u8 data_021ff4e0[];
extern u8 data_021ff4e4[];

void func_020ceccc(void) {
    Guard guard;
    Timing timing;
    s32 i;
    CartridgeHeader *header;
    u32 irq;
    s32 access;
    u16 enabled;

    if (data_021ff4b0) {
        return;
    }
    data_021ff4b0 = 1;
    if (!(*(volatile u16 *) 0x04000300 & 1)) {
        return;
    }
    irq                          = func_020c29a8(0x40000);
    enabled                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 1;
    func_020ce890(data_021ff4ac.id, &guard);
    access = (*(volatile u16 *) 0x04000204 & 0x8000) >> 15;
    func_020ce944(&timing);
    *(volatile u16 *) 0x04000204 &= ~0x8000;
    func_020c46c4(&((u8 *) data_021ff4e0)[0x80], 0x40);
    func_020c58b0(1, 0x08000080, (u8 *) ((CartridgeHeader *) data_021ff4e0 + 0) + 0x80, 0x40);
    *(volatile u16 *) 0x04000204 = (*(volatile u16 *) 0x04000204 & ~0x8000) | (access << 15);
    func_020ce910(&timing);
    func_020ce868(data_021ff4ac.id, &guard);
    if (*(u8 *) 0x027FFF9B != 0 || *(u8 *) 0x027FFF9A == 0) {
        CartridgeInfo *info = (CartridgeInfo *) 0x027FFC30;

        header      = (CartridgeHeader *) data_021ff4e0;
        info->unk_0 = header->unk_BE;
        for (i = 0; i < 3; i++) {
            info->unk_2[i] = header->unk_B5[i];
        }
        info->makerCode    = header->makerCode;
        info->gameCode     = header->gameCode;
        *(u8 *) 0x027FFF9B = func_020ce98c() ? 1 : 0;
        *(u8 *) 0x027FFF9A = 1;
    }
    func_020c5a7c(0xFFFF0020, data_021ff4e4, 0x9C);
    func_020c4690();
    func_020ce804((((u32) data_021ff4e0 - 0x02000000) >> 5 << 6) | 1);
    while (data_021ff4ac.status != 1) {
        WaitByLoop(1);
    }
    (void) *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = enabled;
    func_020c29a8(irq);
}
