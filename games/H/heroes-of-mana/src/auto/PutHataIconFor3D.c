/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern DisplayWork *gDisplay;
void deleteHataIcon(void);
u8 *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
void PutHataIconFor3D(s32 x, s32 y) {
    u8 *icon;
    void *size = (void *) 0x10;
    deleteHataIcon();
    icon              = SetStatusIcon(0xFFA2, 0x20, x, y, *(u16 *) (((u8 *) gDisplay) + 0x56C), 1, 0, &gBattle->icons,
                                      gBattle->iconObjData0, 0);
    gBattle->flagIcon = (FlagIconSprite *) icon;
    *(u8 **) ((u8 *) gBattle->flagIcon + 0x78) = (u8 *) &gBattle->flagIcon;
    icon                                       = (u8 *) gBattle->flagIcon;
    icon[8]                                    = size;
    icon[9]                                    = size;
    icon[0xB]                                  = size - 0x20;
    icon[0xA]                                  = 8;
}
