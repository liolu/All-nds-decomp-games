/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

typedef struct {
    u8 unk_00[0x72];
    u16 param;
} Icon;

u16 *ReadShipsCompFile(s32, s32, s32 *);
void OS_FreeToHeap(s32, s32, void *);
u8 *getNameString(s32, s32, s32 *);
void PutStringByObj(u8 *, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutConfirmationInShip(s32 tableNo, s32 nameNo, s32 singleButton) {
    u16 *file;
    ShipScreen *ship;
    s32 size;
    Icon *icon;
    u16 *src;
    u8 *name;
    u16 *dst;
    s32 iconPalette;
    s32 length;
    s32 i;

    file = src             = ReadShipsCompFile(2, 6, &size);
    gShipScreen->mapDirtyA = 1;
    dst                    = gShipScreen->mapBufferA;
    for (i = 0; i < size / 2; i++) {
        if (*src & 0x3ff) {
            *dst |= *src;
        }
        src++;
        dst++;
    }
    if (file != NULL) {
        OS_FreeToHeap(0, -1, file);
    }
    name = getNameString(tableNo, nameNo, &length);
    PutStringByObj(name, name + length, 0, 0x80, 0x50, 0, 1, 0, 0, 1, 0);
    if (name != NULL) {
        OS_FreeToHeap(0, -1, name);
    }
    if (singleButton == 0) {
        iconPalette = gShipScreen->iconPalette;
        icon = SetStatusIcon(0xff34, 0x49, 0x50, 0x68, iconPalette, 0, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
        icon->param = 0x49;
        icon = SetStatusIcon(0xff35, 0x4b, 0xb0, 0x68, iconPalette, 0, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
        icon->param = 0x4b;
    } else {
        ship        = gShipScreen;
        icon        = SetStatusIcon(0xff34, 0x76, 0x80, 0x68, ship->iconPalette, 0, 0, ship->icons_arr, ship->iconObjData, 0);
        icon->param = 0x76;
    }
    gShipScreen->confirmShown = 1;
}
