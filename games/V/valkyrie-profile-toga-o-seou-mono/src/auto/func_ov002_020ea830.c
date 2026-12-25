/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Slot {
    /* 0x00 */ u16 id;
    /* 0x02 */ u8 unk_2[0x7E];
} Slot;

typedef struct Battle {
    /* 0x000 */ u8 unk_0[0x26D];
    /* 0x26D */ u8 allyCount;
    /* 0x26E */ u8 enemyCount;
    /* 0x26F */ u8 unk_26F[0x25];
    /* 0x294 */ Slot allies[5];
    /* 0x514 */ Slot enemies[5];
} Battle;

typedef struct Command {
    /* 0x0 */ u8 unk_0[6];
    /* 0x6 */ u8 target;
} Command;

extern Battle *const data_020bd660;

static inline int Battle_GetCount(Battle *battle) {
    return battle->enemyCount;
}

int func_ov002_020ea830(void *unused, Command *command) {
    Battle *battle;
    int target;
    int result;
    u8 i;

    target = command->target;
    result = 0;
    battle = data_020bd660;

    for (i = 0; i < Battle_GetCount(data_020bd660); i++) {
        result = target == data_020bd660->enemies[i].id ? 1 : result;
    }
    return result;
}
