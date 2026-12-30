/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
typedef unsigned short u16;
EncyclopediaEntry *Search_UNIT_INFO(int, int);
EncyclopediaEntry *GetBlank_UNIT_INFO(void);
void MemoPersonFlag(int id, int level) {
    EncyclopediaEntry *entry = Search_UNIT_INFO(id, level);
    if (entry == 0) {
        entry = GetBlank_UNIT_INFO();
        if (entry == 0) {
            return;
        }
        entry->unk_0_0 = 1;
        entry->unk_0_1 = 1;
        entry->idx     = (u16) id;
    }
    entry->unk_0_12 = (u16) level;
}
