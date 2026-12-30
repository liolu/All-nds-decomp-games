/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u16 valid : 1;
    u16 unk_0_1 : 1;
    u16 id : 8;
    u16 unk_0_10 : 6;
} KeywordInfo;
KeywordInfo *Search_KEYWORD_INFO(s32 key) {
    s32 i;
    KeywordInfo *info = (KeywordInfo *) (((u8 *) gGameData->save) + 0xa00);
    for (i = 0; i < 100; i++, info++) {
        if (info->valid && key == info->id) {
            return info;
        }
    }
    return NULL;
}
