#include "m2c.h"

typedef struct Scrollbar {
    u8 totalRows;
    u8 topRow;
    s16 scrollY;
    u32 unk_4;
    u32 flags;
    u8 unk_C[6];
    s16 visibleRows;
} Scrollbar;

extern void Memo_UpdateFrame(void);
extern void Memo_DrawMissionRowName(s32, s32, s32);
extern void Memo_DrawCharacterRowName(s32, s32, s32);
extern void Memo_DrawMonsterRowName(s32, s32, s32);
extern void Memo_DrawTopicRowName(s32, s32, s32);

s32 Memo_ScrollOneStep(s32 button, Scrollbar *bar) {
    s32 i;
    s32 newTopRow;
    switch (button) {
        case 8:
        case 0x26:
            if (bar->topRow == 0) {
                return 0;
            }
            bar->flags |= 0x100;
            bar->topRow -= 1;
            Memo_DrawMissionRowName(0, 0, 0);
            bar->scrollY = -0x18;
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY += 4;
            }
            bar->flags &= ~0x100;
            bar->scrollY = 0;
            if (bar->topRow == 0) {
                return 0;
            }
            break;
        case 9:
        case 0x27:
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            bar->flags |= 0x100;
            Memo_DrawMissionRowName(0xb, 0, 0);
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY -= 4;
            }
            bar->topRow += 1;
            bar->scrollY = 0;
            bar->flags &= ~0x100;
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            break;
        case 0x29:
            if (bar->topRow == 0) {
                return 0;
            }
            bar->flags |= 0x100;
            bar->topRow -= 1;
            Memo_DrawCharacterRowName(0, 0, 0);
            bar->scrollY = -0x18;
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY += 4;
            }
            bar->flags &= ~0x100;
            bar->scrollY = 0;
            if (bar->topRow == 0) {
                return 0;
            }
            break;
        case 0x2a:
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            bar->flags |= 0x100;
            Memo_DrawCharacterRowName(0xb, 0, 0);
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY -= 4;
            }
            bar->topRow += 1;
            bar->scrollY = 0;
            bar->flags &= ~0x100;
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            break;
        case 0x38:
            if (bar->topRow == 0) {
                return 0;
            }
            bar->flags |= 0x100;
            bar->topRow -= 1;
            Memo_DrawTopicRowName(0, 0, 0);
            bar->scrollY = -0x18;
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY += 4;
            }
            bar->flags &= ~0x100;
            bar->scrollY = 0;
            if (bar->topRow == 0) {
                return 0;
            }
            break;
        case 0x39:
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            bar->flags |= 0x100;
            Memo_DrawTopicRowName(0xb, 0, 0);
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY -= 4;
            }
            bar->topRow += 1;
            bar->scrollY = 0;
            bar->flags &= ~0x100;
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            break;
        case 0x47:
            if (bar->topRow == 0) {
                return 0;
            }
            bar->flags |= 0x100;
            bar->topRow -= 1;
            Memo_DrawMonsterRowName(0, 0, 0);
            bar->scrollY = -0x18;
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY += 4;
            }
            bar->flags &= ~0x100;
            bar->scrollY = 0;
            if (bar->topRow == 0) {
                return 0;
            }
            break;
        case 0x48:
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            bar->flags |= 0x100;
            Memo_DrawMonsterRowName(0xb, 0, 0);
            for (i = 0; i < 0x18; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY -= 4;
            }
            bar->topRow += 1;
            bar->scrollY = 0;
            bar->flags &= ~0x100;
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            break;
        case 0x13:
        case 0x2c:
        case 0x3b:
            if (bar->topRow == 0) {
                return 0;
            }
            bar->flags |= 0x100;
            for (i = 0; i < 0x10; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY -= 4;
            }
            bar->flags &= ~0x100;
            newTopRow   = bar->topRow - 1;
            bar->topRow = newTopRow;
            if (!(newTopRow & 0xFF)) {
                return 0;
            }
            break;
        case 0x14:
        case 0x2d:
        case 0x3c:
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            bar->flags |= 0x100;
            for (i = 0; i < 0x10; i += 4) {
                Memo_UpdateFrame();
                bar->scrollY += 4;
            }
            bar->topRow += 1;
            bar->flags &= ~0x100;
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            break;
        default:
            break;
    }
    return 1;
}
