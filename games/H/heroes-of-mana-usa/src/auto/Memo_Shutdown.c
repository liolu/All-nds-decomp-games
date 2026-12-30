/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

extern u32 sMemoBuffers[];
extern u8 sMemoCharacterListInfo[];
extern u32 sMemoWork[];

void OS_FreeToHeap(s32, s32, u32);
void Memo_FreeAnimData(void);

void Memo_Shutdown(void) {
    s32 off;
    s32 i;
    s32 off2;
    s32 j;
    s32 off3;
    s32 k;

    OS_FreeToHeap(0, -1, sMemoBuffers[0]);
    OS_FreeToHeap(0, -1, sMemoBuffers[1]);
    for (i = 0; i < 7; i++) {
        OS_FreeToHeap(0, -1, sMemoWork[i + 0x2a5]);
    }
    Memo_FreeAnimData();
    for (i = 0, off = 0; i < 0x80; i++, off += 0x14) {
        *(u32 *) ((u8 *) gGameData->save + off) &= ~2;
    }
    for (j = 0, off2 = 0; j < 0x64; j++, off2 += 2) {
        *(u16 *) ((u8 *) gGameData->save + 0xa00 + off2) &= ~2;
    }
    for (k = 0, off3 = 0; k < 0xf0; k++, off3 += 2) {
        *(u16 *) ((u8 *) gGameData->save + 0xac8 + off3) &= ~2;
    }
    OS_FreeToHeap(0, -1, *(u32 *) (sMemoCharacterListInfo + 0x510));
}
