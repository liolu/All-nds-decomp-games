/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

void PutCarisumaSkillNamePlate(s32);
void PutCarisumaSkillName(s32, s32);

void PutCarisumaSkill(void) {
    s32 i;
    s32 j;
    u32 mask;
    u32 k;
    ShipScreen *a = gShipScreen;
    GameData *g   = gGameData;
    k             = a->nation;
    mask          = *(u16 *) (((u8 *) g->nations) + k * 0x2d0 + 0x2b0);
    i             = 0;
    for (j = 0x10; j < 0x20; j++) {
        if (mask & 1) {
            PutCarisumaSkillNamePlate(i);
            PutCarisumaSkillName(j, i);
            i++;
        }
        mask >>= 1;
    }
}
