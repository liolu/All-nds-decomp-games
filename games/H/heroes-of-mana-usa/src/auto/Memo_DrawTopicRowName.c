/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov117_state.h"
extern MemoTopicRowRaw sMemoTopicList[];
extern unsigned char sMemoTopicNameCache[];
extern MemoWork sMemoWork;
extern unsigned char sMemoRowNameOam[];
void Memo_ClearRowNameOam(int);
void Memo_UpdateFrame();
void Memo_DrawMainScreen();
void Memo_DrawTextObj0E(int, int, int, int, int, void *);
void Memo_DrawTopicRowName(int row, int updateMode, int mode) {
    int slot;
    unsigned int entryNo;
    slot                  = (((unsigned char *) sMemoTopicList)[0x64D] + row) % 12;
    entryNo               = (sMemoTopicList[(((unsigned char *) sMemoTopicList)[0x64D] + row)].unk_0 << 20) >> 23;
    sMemoWork.objTileMain = slot * 40 + 0x550;
    if (entryNo == sMemoTopicNameCache[slot]) {
        return;
    }
    Memo_ClearRowNameOam(slot);
    if (updateMode == 1) {
        Memo_UpdateFrame();
    }
    slot                      = (((unsigned char *) sMemoTopicList)[0x64D] + row) % 12;
    sMemoWork.objTileMain     = slot * 40 + 0x550;
    sMemoTopicNameCache[slot] = entryNo;
    slot                      = (((unsigned char *) sMemoTopicList)[0x64D] + row) % 12;
    Memo_DrawTextObj0E(0, 0, entryNo, 0, mode, sMemoRowNameOam + slot * 64);
    if (updateMode != 2) {
        return;
    }
    Memo_DrawMainScreen();
}
