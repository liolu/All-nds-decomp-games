/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Work {
    u8 unk_00[0x1F];
    u8 blink;
} Work;

extern Work data_0213b890;

s32 func_020bca28(void) {
    s32 visible = 1;

    if (data_0213b890.blink != 0) {
        if (data_0213b890.blink % 10 == 0) {
            visible = 0;
        }
        data_0213b890.blink--;
    } else {
        visible = 0;
    }
    return visible;
}
