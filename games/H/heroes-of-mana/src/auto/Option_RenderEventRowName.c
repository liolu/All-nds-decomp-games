/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
#include "ov115_state.h"

extern OptionWork sOptionWork;
extern u8 sOptionEventNameSprites[][0x40];
void Option_HideEventRowSprites(s32);
void Option_RunFrame(void);
void Option_DrawEventNameSprites(s32, s32, s32, s32, s32, u8 *);

void Option_RenderEventRowName(s32 row, s32 update, s32 mode) {
    u32 cachedNameNo;
    s32 tile;
    u32 nameNo;
    s32 slot;

    slot                    = (sOptionEventList.topRow + row) % 12;
    nameNo                  = sOptionEventList.cells[sOptionEventList.topRow + row].nameIndex;
    tile                    = slot * 0x30 + 0x400;
    cachedNameNo            = sOptionEventList.rowEventIds[slot];
    sOptionWork.objTileMain = tile;
    if (nameNo == cachedNameNo) {
        return;
    }
    Option_HideEventRowSprites(slot);
    if (update != 0) {
        Option_RunFrame();
    }
    slot                               = (sOptionEventList.topRow + row) % 12;
    sOptionWork.objTileMain            = slot * 0x30 + 0x400;
    sOptionEventList.rowEventIds[slot] = nameNo;
    Option_DrawEventNameSprites(0, 0, nameNo, 0, mode, sOptionEventNameSprites[(sOptionEventList.topRow + row) % 12]);
}
