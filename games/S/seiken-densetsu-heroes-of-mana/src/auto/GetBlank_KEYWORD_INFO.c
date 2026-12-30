/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct KeywordInfo {
    u16 used : 1;
    u16 rest : 15;
} KeywordInfo;
KeywordInfo *GetBlank_KEYWORD_INFO(void) {
    s32 i;
    KeywordInfo *info = (KeywordInfo *) ((u8 *) gGameData->save + 0xA00);
    for (i = 0; i < 100; i++, info++) {
        if (info->used == 0) {
            return info;
        }
    }
    return 0;
}
