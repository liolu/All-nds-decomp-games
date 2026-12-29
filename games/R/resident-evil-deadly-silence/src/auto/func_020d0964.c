/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf2];
    u16 rounds;        /* 0xf2 */
    u8 wait;           /* 0xf4 */
} Work;

typedef struct {
    u8 unk_00[0x24];
    u8 step;           /* 0x24 */
    u8 unk_25[0x27];
    Work *work;        /* 0x4c */
} Global;

extern Global data_0213b890;

void func_020c4798(s32 a);

void func_020d0964(void) {
    if (data_0213b890.work->wait != 0) {
        data_0213b890.work->wait--;
        return;
    }
    if (data_0213b890.work->rounds != 0) {
        data_0213b890.work->rounds--;
    } else if (data_0213b890.work->rounds == 0) {
        data_0213b890.step = 2;
        func_020c4798(2);
        return;
    }
    data_0213b890.work->wait = 75;
}
