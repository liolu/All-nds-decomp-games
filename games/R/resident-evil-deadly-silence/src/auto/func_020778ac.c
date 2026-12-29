/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211e71c[];

typedef struct {
    u8 unk_00[0x64];
    u16 unk64;
    u16 size;
    u8 enabled;
    u8 unk_69[3];
    void *buffer;
} Text;

void func_020038b8(void *);
void func_02003ad8(s32);
void func_0200f6e0(s32);
void func_0200f768(s32);
void func_0200f7f0(s32);
void func_0200f884(void);
void func_0200fa98(void);
void func_0200fae8(void);
void func_0206fcf8(s32, s32, s32, s32);
u8 *func_02077f6c(s32);
void func_02091d4c(s32, void *, s32, s32);
void func_020ff204(s32, s32, s32);
void func_02106070(u16, void *, s32);
extern u8 data_0213b2b4[];
extern Text data_027e01ac;

static inline void Text_Set(Text *text, void *buffer, u16 size, u16 pos) {
    text->buffer  = buffer;
    text->size    = size;
    text->unk64   = pos;
    text->enabled = 1;
}

void func_020778ac(void) {
    volatile u16 zero;
    Text *text;
    u8 *work = func_02077f6c(0x808);

    func_0200fae8();
    func_0200fa98();
    func_0200f884();
    func_020ff204(1, 0, 0);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_0200f7f0(4);
    func_0200f768(0x15);
    func_0200f6e0(0);
    func_020038b8(data_0211e71c);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x400;
    func_02003ad8(6);
    zero = 0;
    func_02106070(zero, work + 8, 0x600);
    func_02091d4c(0xE700, work + 0x208, 0x40, 0x06003100);
    data_027e01ac.unk64   = 0;
    data_027e01ac.buffer  = work + 8;
    data_027e01ac.size    = 0x600;
    data_027e01ac.enabled = 1;
    data_0213b2b4[0xB4]   = 1;
    func_0206fcf8(4, 2, 0, 0x100);
}
