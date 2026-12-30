#include "m2c.h"

M2C_UNK Memo_ClearMissionMarks();                      /* extern */
M2C_UNK Memo_ClearCharacterMarks();                      /* extern */
M2C_UNK Memo_ClearTopicMarks();                      /* extern */
M2C_UNK Memo_ClearMonsterMarks();                      /* extern */

void Memo_ClearAllListMarks(void) {
    Memo_ClearMissionMarks();
    Memo_ClearCharacterMarks();
    Memo_ClearTopicMarks();
    Memo_ClearMonsterMarks();
}
