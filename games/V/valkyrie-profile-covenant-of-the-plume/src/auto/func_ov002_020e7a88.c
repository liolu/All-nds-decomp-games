/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_000[0xAE4];
    u8 unk_AE4;
} G;

extern G data_020bcc00[];

void func_ov002_020e7a88(void) {
    if (data_020bcc00->unk_AE4 == 0) {
        return;
    }
}
