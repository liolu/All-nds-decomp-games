#include "m2c.h"

s32 Memo_ClearMissionMarks();
s32 Memo_ClearCharacterMarks();
s32 Memo_ClearTopicMarks();
s32 Memo_ClearMonsterMarks();

void Memo_ClearAllListMarks(void) {
    Memo_ClearMissionMarks();
    Memo_ClearCharacterMarks();
    Memo_ClearTopicMarks();
    Memo_ClearMonsterMarks();
}
