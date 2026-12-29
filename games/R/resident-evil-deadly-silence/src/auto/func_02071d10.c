/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211d8a8[];
extern u8 data_0211d8b8[];

typedef struct {
    s32 m[4];
} Mtx22;

typedef struct {
    u8 unk_00[0xC8];
    u8 *buffer;
} Global;

void func_020035e4(s32, void *, s32, s32);
void func_02003630(s32, void *, s32, s32);
void func_020038b8(void *);
void func_020039b8(s32, s32);
void func_02003a0c(s32);
void func_02003b00(s32);
void func_02005fcc(void *);
void func_0200f768(s32);
void func_0200f7f0(s32);
void func_0200fb34(s32);
void func_0200fb98(void);
void func_020fdbf8(Mtx22 *);
void func_020ff204(s32, s32, s32);
void func_02100804(volatile u32 *, Mtx22 *, s32, s32, s32, s32);
void func_02106070(u16, void *, s32);
extern Global data_0213b2b4;

static inline void Fill16(void *dst, u16 value, s32 size) {
    volatile u16 tmp = value;

    func_02106070(tmp, dst, size);
}

static inline void Clear16(void *dst, s32 size) {
    Fill16(dst, 0, size);
}

void func_02071d10(void) {
    Mtx22 mtx;
    u8 *buffer;

    *(volatile u16 *) 0x04000304 &= ~0x8000;
    func_020ff204(1, 3, 1);
    func_0200f7f0(1);
    func_0200fb34(0);
    func_0200fb98();
    func_0200f768(1);
    func_02003a0c(0);
    func_02003a0c(1);
    func_02003a0c(2);
    func_02003a0c(3);
    func_020039b8(0, 0x10);
    func_020039b8(1, 0x10);
    func_020039b8(2, 0x10);
    func_020039b8(3, 0x10);
    buffer = data_0213b2b4.buffer;
    Clear16(buffer, 0x20);
    Fill16(buffer + 0x20, 0xFFFF, 0x20);
    func_020035e4(2, buffer, 0, 0x40);
    Clear16(buffer, 0x600);
    Fill16(buffer + 0x600, 1, 0x200);
    func_02003630(2, buffer, 0, 0x800);
    func_020fdbf8(&mtx);
    func_02100804((volatile u32 *) 0x04000030, &mtx, 0x80, 0x60, 0, 0);
    func_020038b8(data_0211d8a8);
    func_02005fcc(data_0211d8b8);
    func_02003b00(0x17);
}
