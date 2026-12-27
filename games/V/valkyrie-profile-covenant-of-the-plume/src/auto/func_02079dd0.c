/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 vars[0x100];
    u8 flags400;
    u8 unk_401[0x1F];
    u8 states[0x20];
} Save;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0xC];
    s32 step;
    s32 unk_1C;
    Save *save;
    u8 *unk_24;
} Script;

typedef struct {
    u8 chapter;
    u8 route;
    u8 expires;
    u8 unk_03;
} Quest;

typedef enum {
    VAR_CHAPTER = 11,
    VAR_LAST    = 36,
    VAR_QUEST   = 0x65
} Var;

extern Script data_020be0fc;
extern const Quest data_020a1d8c[];

void func_02079dd0(void) {
    s32 i;
    s32 chapter;
    const Quest *quest;
    s32 j;
    s32 value;
    s32 start;
    s32 id;
    s32 prev;
    s32 route;

    for (i = 1; i <= 0x20; i++) {
        if (data_020be0fc.save->states[i - 1] != 0) {
            data_020be0fc.save->states[i - 1] = 5;
        }
    }
    chapter = data_020be0fc.save->vars[10];
    if (data_020be0fc.save->vars[35] > chapter) {
        return;
    }
    quest = data_020a1d8c;
    for (j = 0; j < 0x38; j++, quest++) {
        id    = j + VAR_QUEST;
        value = data_020be0fc.save->vars[id - 1];
        start = quest->chapter;
        if (value == 0 && start <= chapter) {
            prev  = start >= 2 ? data_020be0fc.save->vars[start + 2] : 0;
            route = quest->route;
            if (prev == 0 || route == 0 || route == prev) {
                value = 1;
            }
        }
        if (start < chapter && quest->expires != 0) {
            value = 0;
        }
        data_020be0fc.save->vars[id - 1] = value;
    }
    data_020be0fc.save->vars[35] = chapter + 1;
    data_020be0fc.save->flags400 |= 0x20;
}
