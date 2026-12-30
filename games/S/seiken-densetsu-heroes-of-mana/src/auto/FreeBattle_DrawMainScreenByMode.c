#include "m2c.h"

extern void FreeBattle_DrawEmptyMainScreen(void);
extern void FreeBattle_DrawMapSelectSprites(void);
typedef struct {
    u8 pad[0xa10];
    u32 w;
} S;
extern S data_ov120_020ef63c;

void FreeBattle_DrawMainScreenByMode(void) {
    switch ((u32) (u16) data_ov120_020ef63c.w) {
        case 1:
        case 2:
        case 4:
            FreeBattle_DrawMapSelectSprites();
            break;
        case 8:
        case 0x10:
        case 0x20:
        case 0x40:
        case 0x80:
        case 0x100:
            FreeBattle_DrawEmptyMainScreen();
            break;
    }
}
