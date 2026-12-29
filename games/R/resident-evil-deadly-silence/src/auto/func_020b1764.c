/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021224c0[];
extern u8 data_02122430[];
extern u8 data_02122448[];

typedef struct {
    u8 unk_00[0xDC0];
    u8 cursor_x;
    u8 cursor_y;
    u8 unk_dc2;
    u8 text_length;
    u8 text[0x200];
    u8 unk_fc4[0x18];
} MenuData;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1A];
    u8 unk_1c;
    u8 page;
    u8 selected;
    u8 unk_1f;
    u8 unk_20;
    u8 state;
    u8 unk_22[2];
    u8 unk_24;
    u8 unk_25;
    u16 timer;
    u8 unk_28[4];
    u32 flags;
    u8 unk_30[0x1C];
    MenuData *data;
    u8 unk_50[0x28];
    s32 unk_78;
} Menu;

extern Menu data_0213b890;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[8];
    u8 unk_0a;
    u8 unk_0b[0x9D];
    void (*callback)(void);
    u8 pad_ac[8];
    u8 state;
    u8 unk_b5;
    u8 timer;
    u8 pad_b7[0x11];
    void *buffer;
} System;

extern System data_0213b2b4;

extern u8 data_0213ad98[];

void func_020c3c0c(void *, s32, s32, s32);
void func_020b65e8(void);
void func_020b7270(void);
void func_0200f884(void);
void func_020ff204(s32, s32, s32);
void func_0200f7f0(s32);
void func_0200f768(s32);
void func_0200f6e0(s32);
void func_02106070(u16, void *, s32);
void func_02003630(s32, void *, s32, s32);
void func_021061d8(void *, s32, s32);
void func_020035e4(s32, void *, s32, s32);
void func_020af9cc(s32);
void func_020038b8(void *);
void func_02005fcc(void *);
void func_020039b8(s32, s32);
void func_020af6f4(s32, s32, s32);
void func_020c01dc(void *, s32, s32, s32, s32);
void func_02013638(s32, s32, void *);
void func_020c01c0(void);
void func_02092bac(void);
void func_020c4798(s32);
void func_0206fcf8(s32, s32, s32, s32);

static inline void Fill16(u16 value, void *dest, s32 size) {
    volatile u16 fill = value;
    func_02106070(fill, dest, size);
}

void func_020b1764(void) {
    func_020c3c0c(&data_0213b890.unk_1c, 0, 0, 0xFDC);
    data_0213b2b4.unk_01 = 0;
    func_020b65e8();
    func_020b7270();
    func_0200f884();
    func_020ff204(1, 0, 0);
    func_0200f7f0(4);
    func_0200f768(5);
    func_0200f6e0(0xA);
    Fill16(0xF3FF, data_0213b2b4.buffer, 0x800);
    func_02003630(0, data_0213b2b4.buffer, 0, 0x800);
    func_021061d8(data_0213b2b4.buffer, 0xFF, 0x20);
    func_020035e4(0, data_0213b2b4.buffer, 0x7FE0, 0x20);
    func_020af9cc(0);
    func_020af9cc(1);
    func_020038b8(data_021224c0);
    func_02005fcc(data_02122430);
    func_020039b8(1, 1);
    func_020039b8(2, 1);
    func_020039b8(5, 1);
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | 0x1C00;
    func_020af6f4(2, 4, 0x60);
    func_020c01dc(data_0213b890.data->unk_fc4, 2, 0, 1, 1);
    func_02013638(0, 0, data_02122448);
    func_020c01c0();
    data_0213b890.unk_78 = 0;
    data_0213ad98[5]     = 0;
    func_02092bac();
    func_020c4798(1);
    func_0206fcf8(4, 2, 0, 0x80);
}
