/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj1 {
    virtual void d0();
    virtual void Destroy();
    u8 pad[0x1C];
    u8 busy;
};
typedef struct {
    u8 unk_00[0x1E0];
    Obj1 *title;
    void *sound;
    u8 unk_1E8[0xD];
    u8 flag;
} Scene;
extern "C" {
void func_02031348(s32, s32);
void func_020313a4(s32, s32);
s32 func_02031400(void);
void func_01ffebc8(void);
void func_02082df0(void *, s32);
void func_02031464(void *, s32);
void func_02031a64(void *);
void func_02055b8c(void *, s32, s32);
void func_02055c94(void *, s32, s32);
void func_0206ea6c(s32);
s32 func_0206ea98(void);
void *func_0202d6b0(s32, s32);
void *func_02056c10(void *);
void func_02056c40(void *);
void func_0202f4e8(void (*)(void *), void *, s32, s32);
void *func_ov001_021ce9c0(void *);
void func_ov001_021cecec(Scene *);
void func_ov001_021cee44(Scene *);
void func_02082efc(void *);
void func_ov001_021ce554(void *);
void func_ov001_021ce560(void *);
extern u8 data_02093b20[];
extern u8 data_02093e28[];
extern u8 data_021c1518[];

static inline void SetPrio(u32 addr, s32 prio) { *(volatile u16 *) addr = (u16) ((*(volatile u16 *) addr & ~3) | prio); }

s32 func_ov001_021ce708(Scene *self) {
    s32 i;
    void *p;

    func_02031348(1, -0x10);
    func_020313a4(1, -0x10);
    while (func_02031400() != 0) {
        func_01ffebc8();
    }
    func_02082df0((u8 *) self + 4, 0x3B);
    func_02031464(data_02093b20, 0);
    func_02031a64(data_02093e28);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & ~3);
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & ~3) | 1;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 3;
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1500;
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3);
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & ~3) | 1;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 3;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1C00;
    func_02055b8c(data_021c1518, -1, 0);
    func_02055c94(data_021c1518, -1, 0);
    func_0206ea6c(0xFE);
    do {
        func_01ffebc8();
    } while (func_0206ea98() != 0);
    for (i = 0; i < 0x64; i++) {
        func_01ffebc8();
    }
    p = func_0202d6b0(0x224, -4);
    if (p != 0) {
        p = func_02056c10(p);
    }
    self->sound = p;
    func_02056c40(p);
    func_01ffebc8();
    func_0202f4e8(func_ov001_021ce560, self, 0x800, 0x1F);
    func_01ffebc8();
    func_020313a4(0x78, 0);
    for (i = 0; i < 0x1E0; i++) {
        func_01ffebc8();
    }
    p = func_0202d6b0(0x24, -4);
    if (p != 0) {
        p = func_ov001_021ce9c0(p);
    }
    self->title = (Obj1 *) p;
    func_0202f4e8(func_ov001_021ce554, self->title, 0x800, 0x1F);
    for (i = 0; i < 0x294; i++) {
        func_01ffebc8();
    }
    func_ov001_021cecec(self);
    func_020313a4(0x78, -0x10);
    for (i = 0; i < 0x78; i++) {
        func_01ffebc8();
    }
    self->flag = 0;
    *((u8 *) self->sound + 0x220) = 0;
    func_0206ea6c(0xFE);
    do {
        func_01ffebc8();
    } while (func_0206ea98() != 0);
    func_ov001_021cee44(self);
    do {
        func_01ffebc8();
    } while (self->title->busy != 0);
    if (self->title != 0) {
        self->title->Destroy();
    }
    func_0206ea6c(0xFE);
    do {
        func_01ffebc8();
    } while (func_0206ea98() != 0);
    func_02082efc((u8 *) self + 4);
    return 1;
}
}
