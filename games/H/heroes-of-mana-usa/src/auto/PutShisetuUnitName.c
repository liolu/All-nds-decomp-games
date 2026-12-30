/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

extern MessageSystem *gMessage;
extern s32 DeleteShisetuUnitName(void);
extern void SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern s32 getNameString(s32, s32, s32 *);
extern void PutStringByObj(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void OS_FreeToHeap(s32, s32, void *);
void PutShisetuUnitName(s32 tableNo, s32 nameNo) {
    s32 length;
    s32 name;
    u8 iconPalette = gShipScreen->iconPalette;

    DeleteShisetuUnitName();
    gShipScreen->bits_0 |= 0x40;
    SetStatusIcon(0xff66, 0x35, 0x78, 0x98, iconPalette, 1, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
    name               = getNameString(tableNo, nameNo, &length);
    gMessage->useFontB = 1;
    PutStringByObj(name, name + length, 0, 0x78, 0x90, 0, 1, 0, 0, 1, 0);
    if (name != 0) {
        OS_FreeToHeap(0, -1, (void *) name);
    }
    gMessage->useFontB = 0;
}
