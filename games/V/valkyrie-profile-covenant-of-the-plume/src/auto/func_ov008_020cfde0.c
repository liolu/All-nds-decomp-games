/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Bg Bg;

typedef struct Printer {
    /* 0x00 */ u8 tile;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u16 digits;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ u8 showZeros;
} Printer;

typedef struct Info {
    u8 unk_00[0x18];
    s32 unk_18;
    u16 unk_1C;
    u16 unk_1E;
} Info;

typedef struct Panel {
    u8 unk_00[0x34];
    Info *info;
    s32 unk_38;
    s32 unk_3C;
    u8 bg[4];
    u8 unk_44[4];
} Panel;

typedef struct Scene {
    u8 unk_00[0x6C];
    void *unk_6C;
    void *unk_70;
} Scene;

extern Printer *data_ov008_020d3d00;
extern Scene *data_020bd660;
void func_ov008_020c3294(Printer *self, s32 x, s32 y, s32 value);
void func_ov008_020cd054(void *bg, s32 x, s32 y, s32 a, s32 b, s32 w, s32 h, s32 src, s32 pal);

static inline void Printer_SetTile(Printer *self, u8 a, u8 b) {
    self->tile   = a;
    self->unk_01 = b;
}

void func_ov008_020cfde0(Panel *self) {
    s32 has = 0;

    if (self->info->unk_1C != 0 || self->info->unk_1E != 0) {
        has = 1;
    }
    data_ov008_020d3d00->showZeros = 0;
    Printer_SetTile(data_ov008_020d3d00, 1, 8);
    func_ov008_020c3294(data_ov008_020d3d00, 6, 6, self->info->unk_18);
    data_ov008_020d3d00->showZeros = 1;
    func_ov008_020cd054(self->bg, 1, 6, 0x14, 0, 5, 2, self->unk_38, 0xFF);
    if (has) {
        data_ov008_020d3d00->digits = 3;
        Printer_SetTile(data_ov008_020d3d00, 1, 8);
        func_ov008_020c3294(data_ov008_020d3d00, 6, 8, self->info->unk_1C);
        func_ov008_020c3294(data_ov008_020d3d00, 10, 8, self->info->unk_1E);
        data_ov008_020d3d00->digits = 2;
        Printer_SetTile(data_ov008_020d3d00, 1, 10);
        func_ov008_020cd054(self->bg, 9, 8, 12, 10, 1, 2, self->unk_38, 0xFF);
        func_ov008_020cd054(self->bg, 1, 8, 0x14, 2, 5, 2, self->unk_38, 0xFF);
    }
    {
        Scene *const *scene = (Scene *const *) (void *) &data_020bd660;

        func_ov008_020cd054((*scene)->unk_70, 0, 3, 0, 12, 0x20, 10, self->unk_3C, 0xFF);
        func_ov008_020cd054((*scene)->unk_6C, 0, 3, 0, 3, 0x20, 10, (s32) self->unk_44, 0xFF);
    }
}
