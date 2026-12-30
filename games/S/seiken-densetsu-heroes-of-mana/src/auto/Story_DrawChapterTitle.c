#include "hwregs.h"
#include "m2c.h"
s32 Story_DrawCenteredText(s32, s32, s32, s32, s32);
extern u8 sStoryWork[];
void Story_DrawChapterTitle(s32 chapterNo, s32 mapNo) {
    s32 width;
    *(s32 *) (sStoryWork + 4)   = 0x200;
    *(s32 *) (sStoryWork + 0xC) = 1;
    if (mapNo == 0) {
        width = Story_DrawCenteredText(10, 20, chapterNo, 0, 1);
    } else {
        width = Story_DrawCenteredText(10, 1, chapterNo, 0, 1);
    }
    *(s32 *) REG_DB_BG0OFS_ADDR = ((0 - width) & 0x1FF) | 0xFE0000 | 0x1000000;
}
