/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Screen {
    u8 unk_00[0x44];
    s32 unk_44;
} Screen;

typedef struct Self {
    u8 unk_00[4];
    Screen *screen;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0A;
    u8 unk_0B;
    u8 unk_0C;
    u8 unk_0D[0x25];
    u16 map[4][32];
    u8 unk_132[0xA];
    s32 unk_13C;
    s32 unk_140;
    u8 state[0x48];
} Self;

void func_ov002_020dc898(s32 a, s32 b, s32 c);
void *func_0204e330(s32 size);
void func_ov002_020dc83c(void *p);
s32 func_02002b78(void);
void func_ov002_020dcd98(Screen *p, s32 a, s32 b);
s32 func_020028e0(void);
void func_ov002_020dcdc0(Screen *p, s32 a, s32 b);
void func_ov002_020dc8d8(Screen *p, s32 a, s32 b);
void func_020101b4(void *p, s32 a, s32 b);

static inline void Self_ClearMap(Self *self) {
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 32; j++) {
            self->map[i][j] = 0;
        }
    }
}

void func_ov002_020df334(Self *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Screen *screen;

    self->unk_13C = arg1;
    self->unk_140 = arg2;
    func_ov002_020dc898(arg1, arg2, 0);
    screen = (Screen *) func_0204e330(0x4C);
    if (screen != 0) {
        func_ov002_020dc83c(screen);
    }
    self->screen   = screen;
    screen->unk_44 = 0;
    func_ov002_020dcd98(self->screen, func_02002b78(), 0x4800);
    func_ov002_020dcdc0(self->screen, func_020028e0(), 0);
    func_ov002_020dc8d8(self->screen, 0x20, 2);
    Self_ClearMap(self);
    self->unk_0A = self->unk_0B = 0;
    self->unk_08                = 1;
    self->unk_0C                = 0;
    func_ov002_020dc898(arg3, arg4, 1);
    func_020101b4(self->state, 0, 0x48);
}
