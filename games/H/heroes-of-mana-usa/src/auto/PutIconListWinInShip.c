/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

void OS_FreeToHeap(s32 arena, s32 heap, void *p);
u16 *ReadShipsCompFile(s32 a, s32 b, s32 *size);
ComIcon *SetStatusIcon(s32 id, s32 a, s32 x, s32 y, s32 pal, s32 b, s32 c, void *obj, s32 d, s32 e);
void PutIconListWinInShip(void) {
    s32 size;
    u16 *file;
    u16 *src;
    u16 *dst;
    s32 i;
    u16 entry;
    u8 iconPalette;

    file                   = ReadShipsCompFile(2, 3, &size);
    src                    = file;
    i                      = 0;
    gShipScreen->mapDirtyA = 1;
    dst                    = gShipScreen->mapBufferA;
    for (; i < size / 2; i++, src++) {
        entry = *src;
        if (entry & 0x3FF) {
            *dst |= entry;
        }
        dst++;
    }
    if (file != 0) {
        OS_FreeToHeap(0, -1, file);
    }
    iconPalette = gShipScreen->iconPalette;
    SetStatusIcon(0xFF06, 0x30, 0x40, 0xB0, iconPalette, 0, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0)->param =
        0x30;
    SetStatusIcon(0xFF07, 0x32, 0xE0, 0xB0, iconPalette, 0, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0)->param =
        0x32;
    gShipScreen->listShown  = 1;
    gShipScreen->unk_0_17   = 0;
    gShipScreen->listScroll = 0;
}
