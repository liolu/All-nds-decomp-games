/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0x50];
    u32 flags;
    u8 unk_54[0x6C - 0x54];
} Ent6C;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 idx : 8;
    u32 val : 16;
    u32 rest : 6;
    s32 unk_4;
    s32 unk_8;
    s32 unk_c;
} Slot;

typedef struct {
    u8 unk_0[0x4F8];
    u16 unk_4f8;
} Sys;

extern Ent6C data_ov119_020f1f50[];
extern Slot data_ov119_020f2730[];
extern Sys *data_ov119_020f2f68;
void G2x_SetBlendAlpha_(s32 reg, s32 a, s32 b, s32 c, s32 d);
s32 Event_ReadOperandValue(s32 n);

void Event_Cmd50_FadeOutPortrait(void) {
    s32 r;
    Ent6C *e;

    G2x_SetBlendAlpha_(0x04000050, 0, 0x1F, 0x10, 0);
    r = Event_ReadOperandValue(3);
    e = &data_ov119_020f1f50[r];
    e->flags |= 0x20000;
    data_ov119_020f2730[r].b1    = 0;
    data_ov119_020f2730[r].idx   = r;
    data_ov119_020f2730[r].unk_4 = 0;
    data_ov119_020f2730[r].val   = Event_ReadOperandValue(1);
    data_ov119_020f2730[r].unk_8 = data_ov119_020f2730[r].val;
    data_ov119_020f2730[r].b0    = 1;
    data_ov119_020f2f68->unk_4f8 += 5;
}
