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

void func_0208595c();
void func_0209a0c0();
s32 func_020bd8c8();
s32 func_020bd9c0();
s32 func_020bd9e8();
s32 func_020bd9fc();
s32 func_020bda10();
s32 func_020bda24();
s32 func_020bda38();
s32 func_020bda5c();
s32 func_020bda70();
void func_020bdbc4();
void func_020bdc70();
void func_020bdc90();
void func_020bddd0();
void func_020bdec4();
void func_020be0c8();
void func_020be1dc();
void func_020be348();
void func_020c30dc();
void func_020c38ec();
extern u8 data_020e7694[];
extern u8 data_020fe578[];

static inline void ClearMemory(u32 value, u32 address, u32 size) {
    func_020c38ec(value, address, size);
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

void func_02006674(Display *self, s32 force) {
    if (self->frame >= 0 && force == 0) {
        return;
    }
    func_0209a0c0(data_020e7694);
    func_020bd8c8();
    func_020bda24();
    func_020bda10();
    func_020bda70();
    func_020bda38();
    func_020bda5c();
    func_020bd9fc();
    func_020bd9c0();
    func_020bd9e8();
    func_020bdc70(0x1FF);
    ClearMemory(0, 0x06800000, 0xA4000);
    func_020bd8c8();
    func_020be348(0);
    func_020be0c8(0);
    func_020bdc90(0);
    func_020bdec4(3);
    func_020be348(0);
    func_020bddd0(0x10);
    func_020be1dc(0x20);
    func_020be0c8(0x40);
    func_020bdbc4(0);
    SetObjMapping((volatile u32 *) 0x04000000, 0x10);
    SetScreenOffset((volatile u32 *) 0x04000000, 0);
    SetCharacterOffset((volatile u32 *) 0x04000000, 0);
    SetPriority((volatile u16 *) 0x04000008, 3);
    SetPriority((volatile u16 *) 0x0400100C, 2);
    *(volatile u16 *) 0x04000050 = 0;
    func_020c30dc();
    self->frame  = 0;
    self->kind   = 1;
    self->unk_78 = -1;
    self->count  = 4;
    self->unk_80 = -1;
    func_0208595c(data_020fe578);
}
