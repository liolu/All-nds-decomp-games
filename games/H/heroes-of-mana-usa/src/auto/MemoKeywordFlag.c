/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
typedef unsigned short u16;
typedef struct KeywordEntry {
    u16 used : 1;
    u16 unk_0_1 : 1;
    u16 id : 8;
    u16 level : 6;
} KeywordEntry;

extern KeywordEntry *Search_KEYWORD_INFO(int);
extern KeywordEntry *GetBlank_KEYWORD_INFO(void);
void MemoKeywordFlag(int id, int level) {
    KeywordEntry *entry = Search_KEYWORD_INFO(id);
    if (entry == 0) {
        entry = GetBlank_KEYWORD_INFO();
        if (entry == 0) {
            return;
        }
        entry->used    = 1;
        entry->unk_0_1 = 1;
        entry->id      = (u16) id;
    }
    entry->level = (u16) level;
}
