/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Work {
    u8 unk_00[0x1F];
    u8 blink;
} Work;

typedef struct BgCtl {
    u8 unk_00[0x20];
    s16 x;
} BgCtl;

extern Work data_0213b890;
extern BgCtl data_027e01ac;

s32 func_020bf0a0(s32 limit, s32 step) {
    data_027e01ac.x += step;
    if (limit < data_027e01ac.x) {
        data_027e01ac.x     = limit;
        data_0213b890.blink = 0;
        return 1;
    }
    return 0;
}
