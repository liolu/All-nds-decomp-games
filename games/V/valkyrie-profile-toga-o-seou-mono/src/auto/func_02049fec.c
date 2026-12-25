/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 bytes[12];
} Slot;

typedef struct {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ int unk_08;
    /* 0x0C */ int unk_0C;
    /* 0x10 */ int unk_10;
    /* 0x14 */ int unk_14;
    /* 0x18 */ Slot slots[2];
    /* 0x30 */ u8 unk_30[0x28];
    /* 0x58 */ int unk_58;
    /* 0x5C */ int unk_5C;
    /* 0x60 */ int unk_60;
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ int unk_74;
    /* 0x78 */ int unk_78;
    /* 0x7C */ int unk_7C;
    /* 0x80 */ u8 unk_80[0x28];
    /* 0xA8 */ int unk_A8;
    /* 0xAC */ u8 unk_AC;
    /* 0xB0 */ int unk_B0;
    /* 0xB4 */ int unk_B4;
    /* 0xB8 */ int unk_B8;
    /* 0xBC */ int unk_BC;
    /* 0xC0 */ int unk_C0;
    /* 0xC4 */ int unk_C4;
    /* 0xC8 */ int unk_C8;
    /* 0xCC */ int unk_CC;
    /* 0xD0 */ int unk_D0;
    /* 0xD4 */ int unk_D4;
    /* 0xD8 */ int unk_D8;
    /* 0xDC */ int unk_DC;
} Work;

void *func_020101b4(void *dst, int value, int size);

void func_02049fec(Work *self) {
    int i;

    self->unk_08 = 0;
    self->unk_0C = 0;
    self->unk_10 = 0;
    self->unk_14 = 0;
    for (i = 0; i < 2; i++) {
        self->unk_00[i] = 0;
        __builtin__clear(&self->slots[i], sizeof(Slot));
    }
    func_020101b4(self->unk_30, 0, sizeof(self->unk_30));
    self->unk_58 = 0;
    self->unk_5C = 0;
    self->unk_60 = 0;
    self->unk_64 = 0;
    self->unk_68 = 0;
    self->unk_6C = 0;
    self->unk_70 = 0;
    self->unk_74 = 0;
    self->unk_78 = 0;
    self->unk_7C = 0;
    func_020101b4(self->unk_80, 0, sizeof(self->unk_80));
    self->unk_A8 = 0;
    self->unk_AC = 0;
    self->unk_B0 = 30;
    self->unk_B4 = 0;
    self->unk_B8 = 0;
    self->unk_BC = 0;
    self->unk_C0 = 60;
    self->unk_C4 = 0;
    self->unk_C8 = 0;
    self->unk_CC = 0;
    self->unk_D0 = 0;
    self->unk_DC = 0;
    self->unk_D4 = 0;
    self->unk_D8 = 0;
}
