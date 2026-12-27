/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    s32 hp;
} Stat;

typedef struct {
    u8 unk_00[0xCC];
    Stat *stat;
} Unit;

typedef struct {
    Unit *unit;
    u8 unk_04[0x7C];
} Slot;

typedef struct {
    u8 unk_00[0x524];
    Slot slots[1];
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Game;

extern Game data_020bcc00;

s32 func_ov002_020bfc04(void *self, int count, const u8 *list) {
    s32 hp[4];
    u8 ids[4];
    int i;
    int j;

    if (count > 1) {
        int k = 0;
        if (count > 0) {
            Battle *battle = data_020bcc00.battle;
            for (; k < count; k++) {
                u8 id  = list[k];
                hp[k]  = battle->slots[id].unit->stat->hp;
                ids[k] = id;
            }
        }
        for (i = 0; i < count - 1; i++) {
            for (j = 1; j < count; j++) {
                s32 b = hp[j];
                s32 a = hp[i];
                if (a > b) {
                    u8 t   = ids[i];
                    hp[i]  = b;
                    hp[j]  = a;
                    ids[i] = ids[j];
                    ids[j] = t;
                }
            }
        }
        return ids[0];
    }
    return list[0];
}
