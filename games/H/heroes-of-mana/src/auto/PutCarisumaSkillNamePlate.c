/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"
void SetStatusIcon(s32 id, s32 b, s32 x, s32 y, s32 a4, s32 a5, s32 a6, void *a7, s32 a8, s32 a9);
void PutCarisumaSkillNamePlate(s32 skillNo) {
    ShipScreen *ship = gShipScreen;
    SetStatusIcon(0xff04, 0, ((u32) (skillNo << 31) >> 24) + 0x40, (skillNo >> 1) * 32 + 0x28, ship->cnt, 1, 0,
                  ship->icons_arr, ship->iconObjData3, 1);
}
