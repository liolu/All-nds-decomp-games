/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Voice {
    u8 unk_00[0x114];
    u8 state;
} Voice;

extern Voice data_0213abc4;

s32 func_0200d3f8(void);

s16 func_020b757c(void) {
    s32 idle = 1;

    if (data_0213abc4.state != 1 && data_0213abc4.state != 0) {
        idle = 0;
    }
    return idle ? 0 : func_0200d3f8();
}
