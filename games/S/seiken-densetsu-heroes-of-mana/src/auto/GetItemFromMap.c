/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
typedef struct IconCount {
    u32 a : 10;
    u32 v : 10;
    u32 b : 12;
} IconCount;
ComIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
void Ring_SoundEffect(s32);
void GetItemFromMap(Unit *unit) {
    ComIcon *icon;
    ComIcon *status;
    Ring_SoundEffect(0x94);
    status = (ComIcon *) unit->statusIcon;
    if (status != NULL) {
        icon = SetStatusIcon(0xFFB1, 0x45, status->x + 8, status->y + 1, *(u16 *) (((u8 *) gDisplay) + 0x56C), 0, 10,
                             &gBattle->icons, gBattle->iconObjData0, 0);
        if (unit->statusIcon != NULL) {
            icon->param = ((ComIcon *) unit->statusIcon)->param;
        }
        ((IconCount *) ((u8 *) icon + 0xC))->v = 0x12C;
        icon->unk_3E_7                         = 1;
        ((u8 *) icon)[0x3E] |= 0x20;
    }
}
