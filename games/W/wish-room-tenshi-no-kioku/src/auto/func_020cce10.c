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
u32 func_020c0bf0(u32);
void func_020c28d8(void);
void func_020c290c(void *, u32);
void func_020c39f4(u32, u32, void *, u32);
void func_020c3bc0(u32, void *, u32);
void func_020cc948(u32);
void func_020cc9ac(u16, Guard *);
void func_020cc9d4(u16, Guard *);
void func_020cca54(Timing *);
void func_020cca88(Timing *);
s32 func_020ccad0(void);
extern Lock data_021fbfec;
extern s32 data_021fbff0;
extern u8 data_021fc020[];
extern u8 data_021fc024[];

void func_020cce10(void) {
    Guard guard;
    Timing timing;
    s32 i;
    CartridgeHeader *header;
    u32 irq;
    s32 access;
    u16 enabled;

    if (data_021fbff0) {
        return;
    }
    data_021fbff0 = 1;
    if (!(*(volatile u16 *) 0x04000300 & 1)) {
        return;
    }
    irq                          = func_020c0bf0(0x40000);
    enabled                      = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = 1;
    func_020cc9d4(data_021fbfec.id, &guard);
    access = (*(volatile u16 *) 0x04000204 & 0x8000) >> 15;
    func_020cca88(&timing);
    *(volatile u16 *) 0x04000204 &= ~0x8000;
    func_020c290c(&((u8 *) data_021fc020)[0x80], 0x40);
    func_020c39f4(1, 0x08000080, (u8 *) ((CartridgeHeader *) data_021fc020 + 0) + 0x80, 0x40);
    *(volatile u16 *) 0x04000204 = (*(volatile u16 *) 0x04000204 & ~0x8000) | (access << 15);
    func_020cca54(&timing);
    func_020cc9ac(data_021fbfec.id, &guard);
    if (*(u8 *) 0x027FFF9B != 0 || *(u8 *) 0x027FFF9A == 0) {
        CartridgeInfo *info = (CartridgeInfo *) 0x027FFC30;

        header      = (CartridgeHeader *) data_021fc020;
        info->unk_0 = header->unk_BE;
        for (i = 0; i < 3; i++) {
            info->unk_2[i] = header->unk_B5[i];
        }
        info->makerCode    = header->makerCode;
        info->gameCode     = header->gameCode;
        *(u8 *) 0x027FFF9B = func_020ccad0() ? 1 : 0;
        *(u8 *) 0x027FFF9A = 1;
    }
    func_020c3bc0(0xFFFF0020, data_021fc024, 0x9C);
    func_020c28d8();
    func_020cc948((((u32) data_021fc020 - 0x02000000) >> 5 << 6) | 1);
    while (data_021fbfec.status != 1) {
        WaitByLoop(1);
    }
    (void) *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = enabled;
    func_020c0bf0(irq);
}
