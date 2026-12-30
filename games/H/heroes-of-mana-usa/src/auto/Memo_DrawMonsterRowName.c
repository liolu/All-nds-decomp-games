/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov117_state.h"
extern MemoMonsterRowRaw sMemoMonsterList[];
extern unsigned char sMemoMonsterPage[];
extern MemoWork sMemoWork;
extern unsigned char sMemoRowNameOam[];
void Memo_ClearRowNameOam(int);
void Memo_UpdateFrame();
void Memo_DrawMainScreen();
void Memo_DrawNameObj(int, int, int, int, int, void *);
void Memo_DrawMonsterRowName(int row, int updateMode, int mode) {
    int slot;
    unsigned int entryNo;
    slot                  = (((unsigned char *) sMemoMonsterList)[0xF0D] + row) % 12;
    entryNo               = (sMemoMonsterList[(((unsigned char *) sMemoMonsterList)[0xF0D] + row)].bits_0 << 20) >> 23;
    sMemoWork.objTileMain = slot * 40 + 0x550;
    if (entryNo == sMemoMonsterPage[slot]) {
        return;
    }
    Memo_ClearRowNameOam(slot);
    if (updateMode == 1) {
        Memo_UpdateFrame();
    }
    slot                   = (((unsigned char *) sMemoMonsterList)[0xF0D] + row) % 12;
    sMemoWork.objTileMain  = slot * 40 + 0x550;
    sMemoMonsterPage[slot] = entryNo;
    slot                   = (((unsigned char *) sMemoMonsterList)[0xF0D] + row) % 12;
    Memo_DrawNameObj(0, 0, entryNo, 0, mode, sMemoRowNameOam + slot * 64);
    if (updateMode != 2) {
        return;
    }
    Memo_DrawMainScreen();
}
