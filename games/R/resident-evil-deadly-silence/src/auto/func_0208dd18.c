/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk0;
    u8 ranks[4];
    u8 unk_05[3];
    u32 scores[4];
} Ranking;

typedef struct {
    u8 unk_00[2];
    u8 unk2;
    u8 unk3;
} Save;

extern Ranking data_0213ae0c;
extern Save data_0213ad48;

u32 func_02085fb4(void);
u32 func_0208e0ac(void);

u32 func_0208dd18(void) {
    u8 i;
    u8 j;
    u32 score;

    score = func_0208e0ac() | 0x80000000;
    score |= func_02085fb4() << 30;
    for (i = 0; i < 4; i++) {
        if ((data_0213ae0c.scores[i] & ~0xC0000000) < (score & ~0xC0000000) || data_0213ae0c.scores[i] == 0) {
            for (j = 3; j > i; j--) {
                data_0213ae0c.scores[j] = data_0213ae0c.scores[j - 1];
                data_0213ae0c.ranks[j]  = data_0213ae0c.ranks[j - 1];
            }
            data_0213ae0c.scores[i] = score;
            data_0213ae0c.ranks[i]  = data_0213ad48.unk2;
            return i;
        }
    }
    return 0xFF;
}
