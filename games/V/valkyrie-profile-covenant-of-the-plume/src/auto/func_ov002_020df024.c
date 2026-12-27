/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 item;
    u8 rate;
    u8 unk_03;
} Drop;

typedef struct {
    Drop drops[8];
} DropTable;

typedef struct {
    u8 unk_000[0xB1E];
    u16 random;
    u8 counts[100];
} Battle;

typedef struct {
    u8 unk_000[0xA60];
    Battle *battle;
} Work;

extern Work data_020bcc00;
extern Battle *data_020bd660;
extern DropTable data_020bd3a8[];
s32 func_0204ee7c(void);
void func_ov002_020ccea4(Battle *battle, Drop *drop);

static inline int Random_Next(Battle *const *holder, int max) {
    Battle *battle = *holder;

    battle->counts[(u16) (battle->random % 100)]++;
    return battle->random % max;
}

static inline void Give(Battle *const *holder, Drop *drop) {
    if (drop != NULL) {
        func_ov002_020ccea4(*holder, drop);
    }
}

/* Draws one object from the drop table of an enemy. */
void func_ov002_020df024(u8 id, s32 bonus) {
    u8 sum;
    u8 found;
    u8 total;
    u8 *walk;
    int i;
    Drop *drop;
    u8 index[8];
    int last;
    Battle *const *hold;
    u8 rate[8];
    DropTable *table;
    table = &data_020bd3a8[id - 1];
    if (table == NULL) {
        return;
    }
    total = 0;
    id    = 0;
    for (i = 0; i < 8; i++) {
        index[i] = rate[i] = 0;
    }
    total = 0;
    drop  = table->drops;
    for (i = 0; i < 8; i++, drop++) {
        if (drop->rate != 0) {
            index[id] = i;
            rate[id]  = drop->rate + (u8) bonus;
            if (rate[id] > 100) {
                rate[id] = 100;
            }
            total += rate[id];
            id++;
        }
    }
    if (total < 100 || id == 1) {
        index[id] = 7;
        rate[id]  = 100 - total;
        id        = (u8) (id + 1);
    }
    if (id == 0) {
        return;
    }
    sum   = 0;
    last  = id - 1;
    found = 0;
    i     = 0;
    if (i < last) {
        hold = &data_020bd660;
        walk = rate;
        do {
            u8 roll;
            roll = (u8) ((u8) func_0204ee7c() % 10) * 10;
            roll += Random_Next(hold, 11);
            sum += *walk;
            if (roll >= 100 - sum) {
                found = 1;
                Give(hold, &table->drops[index[i]]);
                break;
            }
            walk++;
            i++;
        } while (i < last);
    }
    if (found) {
        return;
    }
    if (table->drops[id - 1].rate == 0) {
        return;
    }
    func_ov002_020ccea4(data_020bcc00.battle, &table->drops[id - 1]);
}
