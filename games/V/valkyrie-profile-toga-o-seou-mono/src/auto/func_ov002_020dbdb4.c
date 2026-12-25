/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 id;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u16 unk_04;
    u8 unk_06[4];
    u8 unk_0A[2];
    u16 unk_0C;
} Entry;

extern Entry data_ov002_020f0850[6];

static inline u16 Entry_Find(int id) {
    int i;

    for (i = 0; i < 6; i++) {
        if (id == data_ov002_020f0850[i].id) {
            break;
        }
    }
    if (i == 6) {
        i = 0;
    }
    return i;
}

u8 func_ov002_020dbdb4(int id, int side) {
    int index = side == 1 ? 1 : 0;

    return data_ov002_020f0850[Entry_Find(id)].unk_0A[index];
}
