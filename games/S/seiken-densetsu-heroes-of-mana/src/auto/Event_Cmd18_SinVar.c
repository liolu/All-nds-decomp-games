#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
} P;
typedef struct {
    u8 pad[0x4f8];
    u16 c;
} G;
u32 Event_ReadOperandValue(s32);
u32 Event_ReadOperandU16(s32);
void Event_WriteVariable(u32, s32);
extern P data_02032b88[];
extern G *data_ov119_020edb88;
void Event_Cmd18_SinVar(void) {
    u32 v = Event_ReadOperandValue(3);
    u32 r = Event_ReadOperandU16(1);
    Event_WriteVariable(r, data_02032b88[(u16) v >> 4].a);
    data_ov119_020edb88->c += 5;
}
