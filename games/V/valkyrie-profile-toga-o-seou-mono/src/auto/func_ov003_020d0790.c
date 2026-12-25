/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x19];
    u8 unk_19;
    u8 unk_1A;
    u8 unk_1B[0xB];
    u16 unk_26;
    u8 unk_28[2];
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C[4];
    s32 unk_30;
    s32 unk_34;
} Number;

void func_0207d9ac(Number *self, int id, int x, int y, int w, int tile, int palette);

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

extern Global data_020bcc00;

void func_ov003_020d0790(Number *self, int kind) {
    self->unk_30 = data_020bcc00.battle->unk_54 + 0x30;
    self->unk_34 = kind == 0 ? 0xC : 0x12;
    func_0207d9ac(self, 5, 0x1B, kind == 0 ? 0xA : 0x10, 2, 0xE0, 0xC);
    self->unk_2A = 2;
    self->unk_2B = 3;
    self->unk_26 = 0xF4;
    self->unk_19 = 1;
    self->unk_1A = 1;
}
