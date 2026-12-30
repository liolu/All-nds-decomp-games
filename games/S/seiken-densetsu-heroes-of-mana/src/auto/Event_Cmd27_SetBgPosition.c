#include "m2c.h"
typedef struct BgPosition {
    s32 x;
    s32 y;
    u8 unk_8[0x1c];
} BgPosition;
s32 Event_ReadOperandValue(s32);
extern BgPosition sEventBgPositions[];
extern u8 *sEventRunState;
void Event_Cmd27_SetBgPosition(void) {
    s32 bgNo                  = Event_ReadOperandValue(1);
    sEventBgPositions[bgNo].x = Event_ReadOperandValue(3);
    sEventBgPositions[bgNo].y = Event_ReadOperandValue(5);
    if (sEventBgPositions[bgNo].x >= 0x100) {
        sEventBgPositions[bgNo].x = 0x100;
    }
    if (sEventBgPositions[bgNo].x < 0) {
        sEventBgPositions[bgNo].x = 0;
    }
    if (sEventBgPositions[bgNo].y >= 0xC0) {
        sEventBgPositions[bgNo].y = 0xC0;
    }
    if (sEventBgPositions[bgNo].y < 0) {
        sEventBgPositions[bgNo].y = 0;
    }
    *(u16 *) (sEventRunState + 0x4F8) += 7;
}
