#include "m2c.h"

typedef struct {
    u8 unk_00[0x3C];
    s32 frame;
    s32 shown;
    u8 unk_44[4];
    s32 swapped;
    u8 unk_4C[0x28];
    s32 kind;
    s32 unk_78;
    s32 count;
    s32 unk_80;
} Display;

void func_02087170();
void func_0209bc04();
s32 func_020bf96c();
s32 func_020bfa64();
s32 func_020bfa8c();
s32 func_020bfaa0();
s32 func_020bfab4();
s32 func_020bfac8();
s32 func_020bfadc();
s32 func_020bfb00();
s32 func_020bfb14();
void func_020bfc68();
void func_020bfd14();
void func_020bfd34();
void func_020bfe74();
void func_020bff68();
void func_020c016c();
void func_020c0280();
void func_020c03ec();
void func_020c5208();
void func_020c5a94();
extern u8 data_020ea3b4[];
extern u8 data_02101a58[];

static inline void ClearMemory(u32 value, u32 address, u32 size) {
    func_020c5a94(value, address, size);
}

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

static inline void SetScreenOffset(volatile u32 *reg, u32 offset) {
    *reg = (*reg & ~0x38000000) | (offset << 27);
}

static inline void SetCharacterOffset(volatile u32 *reg, u32 offset) {
    *reg = (*reg & ~0x07000000) | (offset << 24);
}

static inline void SetObjMapping(volatile u32 *reg, u32 mode) {
    *reg = (*reg & 0xFFCFFFEF) | mode;
}

void func_02006708(Display *self, s32 force) {
    if (self->frame >= 0 && force == 0) {
        return;
    }
    func_0209bc04(data_020ea3b4);
    func_020bf96c();
    func_020bfac8();
    func_020bfab4();
    func_020bfb14();
    func_020bfadc();
    func_020bfb00();
    func_020bfaa0();
    func_020bfa64();
    func_020bfa8c();
    func_020bfd14(0x1FF);
    ClearMemory(0, 0x06800000, 0xA4000);
    func_020bf96c();
    func_020c03ec(0);
    func_020c016c(0);
    func_020bfd34(0);
    func_020bff68(3);
    func_020c03ec(0);
    func_020bfe74(0x10);
    func_020c0280(0x20);
    func_020c016c(0x40);
    func_020bfc68(0);
    SetObjMapping((volatile u32 *) 0x04000000, 0x10);
    SetScreenOffset((volatile u32 *) 0x04000000, 0);
    SetCharacterOffset((volatile u32 *) 0x04000000, 0);
    SetPriority((volatile u16 *) 0x04000008, 3);
    SetPriority((volatile u16 *) 0x0400100C, 2);
    *(volatile u16 *) 0x04000050 = 0;
    func_020c5208();
    self->frame  = 0;
    self->kind   = 1;
    self->unk_78 = -1;
    self->count  = 4;
    self->unk_80 = -1;
    func_02087170(data_02101a58);
}
