/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 on : 1;
    u32 rest : 31;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
} Rec;

typedef struct {
    u8 pad[0x14];
    u8 *tbl;
    u8 pad18[0x4f8 - 0x18];
    u16 pos;
    u16 b0 : 1;
    u16 brest : 15;
} Ctx;

extern Rec data_ov119_020ecab8[];
extern Ctx *data_ov119_020edb88;
s32 Event_ReadOperandValue(s32 x);

void Event_Cmd2C_ScrollBackground(void) {
    s32 i;

    i = Event_ReadOperandValue(2);
    if (data_ov119_020ecab8[i].on) {
        data_ov119_020edb88->b0 = 1;
        return;
    }
    if (data_ov119_020edb88->tbl[data_ov119_020edb88->pos + 1] == 0) {
        data_ov119_020ecab8[i].f4 = Event_ReadOperandValue(4);
        data_ov119_020ecab8[i].f8 = data_ov119_020ecab8[i].f18;
    } else {
        data_ov119_020ecab8[i].f8 = Event_ReadOperandValue(4);
        data_ov119_020ecab8[i].f4 = data_ov119_020ecab8[i].f14;
    }
    data_ov119_020ecab8[i].f1c = data_ov119_020ecab8[i].f14;
    data_ov119_020ecab8[i].f20 = data_ov119_020ecab8[i].f18;
    data_ov119_020ecab8[i].fc  = Event_ReadOperandValue(6);
    data_ov119_020ecab8[i].f10 = 0;
    data_ov119_020ecab8[i].on  = 1;
    data_ov119_020edb88->pos += 8;
}
