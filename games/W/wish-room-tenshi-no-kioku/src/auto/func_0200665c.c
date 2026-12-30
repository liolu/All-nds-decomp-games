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

void func_02085dac();
void func_0209a0c8();
s32 func_020bdbb4();
s32 func_020bdcac();
s32 func_020bdcd4();
s32 func_020bdce8();
s32 func_020bdcfc();
s32 func_020bdd10();
s32 func_020bdd24();
s32 func_020bdd48();
s32 func_020bdd5c();
void func_020bdeb0();
void func_020bdf5c();
void func_020bdf7c();
void func_020be0bc();
void func_020be1b0();
void func_020be3b4();
void func_020be4c8();
void func_020be634();
void func_020c33c8();
void func_020c3bd8();
extern u8 data_020e7874[];
extern u8 data_020fea78[];

static inline void ClearMemory(u32 value, u32 address, u32 size) {
    func_020c3bd8(value, address, size);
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

void func_0200665c(Display *self, s32 force) {
    if (self->frame >= 0 && force == 0) {
        return;
    }
    func_0209a0c8(data_020e7874);
    func_020bdbb4();
    func_020bdd10();
    func_020bdcfc();
    func_020bdd5c();
    func_020bdd24();
    func_020bdd48();
    func_020bdce8();
    func_020bdcac();
    func_020bdcd4();
    func_020bdf5c(0x1FF);
    ClearMemory(0, 0x06800000, 0xA4000);
    func_020bdbb4();
    func_020be634(0);
    func_020be3b4(0);
    func_020bdf7c(0);
    func_020be1b0(3);
    func_020be634(0);
    func_020be0bc(0x10);
    func_020be4c8(0x20);
    func_020be3b4(0x40);
    func_020bdeb0(0);
    SetObjMapping((volatile u32 *) 0x04000000, 0x10);
    SetScreenOffset((volatile u32 *) 0x04000000, 0);
    SetCharacterOffset((volatile u32 *) 0x04000000, 0);
    SetPriority((volatile u16 *) 0x04000008, 3);
    SetPriority((volatile u16 *) 0x0400100C, 2);
    *(volatile u16 *) 0x04000050 = 0;
    func_020c33c8();
    self->frame  = 0;
    self->kind   = 1;
    self->unk_78 = -1;
    self->count  = 4;
    self->unk_80 = -1;
    func_02085dac(data_020fea78);
}
