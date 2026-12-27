/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Battle {
    u8 unk_00[0x4C];
    void *unk_4C;
} Battle;
typedef struct Self {
    u8 unk_000[0x194];
    s32 unk_194;
    u16 unk_198;
    u16 unk_19A;
    u8 unk_19C;
    u8 unk_19D;
    u8 unk_19E;
    u8 unk_19F;
    s32 unk_1A0;
    u8 unk_1A4[0x1B6 - 0x1A4];
    u16 unk_1B6;
    u16 unk_1B8;
    u16 unk_1BA;
} Self;

extern const u16 data_ov002_020f0780[];
extern const u16 data_ov002_020f1d84[];
extern const u16 data_ov002_020f1d86[];
extern Battle *data_020bd660;

void func_ov002_020cd3a4(void *, s32, s32);
void func_ov002_020c48e4(void *, void *);
void func_ov002_020c7730(void *, s32, s32, s32);
void func_02028b70(void);

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

void func_ov002_020e2d20(Self *self, s32 arg1, s32 arg2) {
    s32 battle = (int) &data_020bd660;
    Battle *bt;

    self->unk_1A0 = arg1;
    self->unk_194 = arg2;
    func_ov002_020cd3a4(B(battle), data_ov002_020f0780[self->unk_194], 0);
    self->unk_1B6 = data_ov002_020f1d84[self->unk_194 * 2];
    self->unk_1B8 = data_ov002_020f1d86[self->unk_194 * 2];
    self->unk_1BA = 0;
    func_ov002_020c48e4(B(battle), &self->unk_1B6);
    self->unk_19A = 0;
    self->unk_19D = 0;
    self->unk_19E = 0;
    self->unk_19F = 0;
    self->unk_198 = 1;
    bt            = B(battle);
    func_ov002_020c7730(bt, 1, 0, 0);
    func_ov002_020c7730(bt, 0, 0, 0);
    {
        u8 *q   = (u8 *) (B(battle))->unk_4C;
        q[0x1C] = 4;
        func_02028b70();
    }
}
