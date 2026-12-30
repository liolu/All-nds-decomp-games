#include "m2c.h"

s32 OS_AllocFromHeap(s32, s32, s32);
void Event_InitCreditsBg(void);
void Event_LoadCreditsSlice(s32, s32);
s32 Event_ReadOperandValue(s32);

typedef struct {
    u8 pad0[0x34];
    s32 f34;
    u8 pad38[0x444 - 0x38];
    s32 f444;
    u8 pad448[0x4D4 - 0x448];
    s32 f4d4;
} A;
typedef struct {
    u8 *p;
    s32 f4;
    s32 f8;
} B;
extern A data_ov119_020ece78;
extern B data_ov119_020edb88;

void Event_Cmd4B_PrepareCredits(void) {
    *(s32 *) 0x04000010      = 0x01100000;
    data_ov119_020edb88.f8   = (Event_ReadOperandValue(1) << 8) + 0x30;
    data_ov119_020ece78.f444 = Event_ReadOperandValue(1);
    data_ov119_020ece78.f4d4 = OS_AllocFromHeap(0, -1, 0x10000);
    Event_InitCreditsBg();
    Event_LoadCreditsSlice(0, 0);
    data_ov119_020ece78.f34 |= 0x40000;
    *(u16 *) (data_ov119_020edb88.p + 0x4F8) += 3;
}
