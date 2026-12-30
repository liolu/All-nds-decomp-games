/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x14];
    u8 *tbl;
    u8 pad18[0x4E0];
    u16 x4f8;
} G;
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 pad[8];
} Slot;

extern Slot data_ov119_020f1e40[];
extern G *data_ov119_020f2f48;
s32 Event_ReadOperandValue(s32);

void Event_Cmd2B_ShakeBackground(void) {
    s32 slot = Event_ReadOperandValue(2);
    if (data_ov119_020f2f48->tbl[data_ov119_020f2f48->x4f8 + 1] == 0) {
        data_ov119_020f1e40[slot].a  = Event_ReadOperandValue(4);
        data_ov119_020f1e40[slot].b  = Event_ReadOperandValue(6);
        data_ov119_020f1e40[slot].c  = Event_ReadOperandValue(8);
        data_ov119_020f1e40[slot].d  = 0;
        data_ov119_020f1e40[slot].b1 = 0;
        data_ov119_020f1e40[slot].b0 = 1;
        data_ov119_020f2f48->x4f8 += 10;
    } else {
        data_ov119_020f1e40[slot].b1 = 1;
        data_ov119_020f1e40[slot].d  = 0;
        data_ov119_020f2f48->x4f8 += 6;
    }
}
