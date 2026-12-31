/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 a, b, c, d;
} Times;

typedef struct {
    u32 a, b, c;
} Counts;

typedef struct {
    u8 pad0[0x2C];
    u8 unk2C[0x400 - 0x2C];
    u8 slots[3][0x9A0];
    u8 pad20e0[0x212C - 0x400 - 3 * 0x9A0];
    s16 text[32];
    Times times;
    Counts counts;
} Menu;

void func_0200f468(void *, void *, s32);
s16 func_0207f3dc(void *, u32);

void func_0207f4d8(Menu *self, s32 slot) {
    func_0200f468(self->slots[slot] + 0x2C, &self->times, 0x10);
    func_0200f468(self->slots[slot] + 0x3C, &self->counts, 0xC);
    self->text[0] = -6;
    self->text[1] = func_0207f3dc(self, self->times.a / 10);
    self->text[2] = func_0207f3dc(self, self->times.a % 10);
    self->text[3] = 0xED;
    self->text[4] = func_0207f3dc(self, self->times.b / 10);
    self->text[5] = func_0207f3dc(self, self->times.b % 10);
    self->text[6] = 0xED;
    self->text[7] = func_0207f3dc(self, self->times.c / 10);
    self->text[8] = func_0207f3dc(self, self->times.c % 10);
    self->text[9] = 0xF;
    self->text[10] = func_0207f3dc(self, self->counts.a / 10);
    self->text[11] = func_0207f3dc(self, self->counts.a % 10);
    self->text[12] = 0xCD;
    self->text[13] = func_0207f3dc(self, self->counts.b / 10);
    self->text[14] = func_0207f3dc(self, self->counts.b % 10);
    self->text[15] = -3;
}
