/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov117_state.h"
extern MemoCharacterRowRaw sMemoCharacterList[];
extern unsigned char sMemoCharacterNameCache[];
extern MemoWork sMemoWork;
extern unsigned char sMemoRowNameOam[];
void Memo_ClearRowNameOam(int);
void Memo_UpdateFrame();
void Memo_DrawMainScreen();
void Memo_DrawNameObj(int, int, int, int, int, void *);
void Memo_DrawCharacterRowName(int row, int updateMode, int mode) {
    int slot;
    unsigned int entryNo;
    slot                  = (((unsigned char *) sMemoCharacterList)[0x64D] + row) % 12;
    entryNo               = (sMemoCharacterList[(((unsigned char *) sMemoCharacterList)[0x64D] + row)].bits_0 << 20) >> 23;
    sMemoWork.objTileMain = slot * 32 + 0x550;
    if (entryNo == sMemoCharacterNameCache[slot]) {
        return;
    }
    Memo_ClearRowNameOam(slot);
    if (updateMode == 1) {
        Memo_UpdateFrame();
    }
    slot                          = (((unsigned char *) sMemoCharacterList)[0x64D] + row) % 12;
    sMemoWork.objTileMain         = slot * 32 + 0x550;
    sMemoCharacterNameCache[slot] = entryNo;
    slot                          = (((unsigned char *) sMemoCharacterList)[0x64D] + row) % 12;
    Memo_DrawNameObj(0, 0, entryNo, 0, mode, sMemoRowNameOam + slot * 64);
    if (updateMode != 2) {
        return;
    }
    Memo_DrawMainScreen();
}
