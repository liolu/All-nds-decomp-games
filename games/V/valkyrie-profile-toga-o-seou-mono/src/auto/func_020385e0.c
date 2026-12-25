/* compiler: 2.0/sp2p2 */
/* CRI ADX: turns a key string into the three scramble parameters (start, multiplier, increment). */
#include "m2c.h"

typedef struct {
    s32 unk_00[2];
    s32 initialized;
} AdxKeyState;

void func_020385c4(void);
extern const s16 data_02094394[];
extern AdxKeyState data_020b4924;

s32 func_020385e0(const s8 *key, s32 length, s16 *start, s16 *mult, s16 *add) {
    int i;
    s16 a;
    s16 b;
    s16 c;

    if (data_020b4924.initialized == 0) {
        func_020385c4();
    }
    *start = 0;
    *mult  = 0;
    *add   = 0;
    if (key == NULL && length <= 0) {
        return 0;
    }
    a = data_02094394[0x100];
    for (i = 0; i < length; i++) {
        a = data_02094394[a * data_02094394[key[i] + 0x80] % 1024];
    }
    b = data_02094394[0x200];
    for (i = 0; i < length; i++) {
        b = data_02094394[b * data_02094394[key[i] + 0x80] % 1024];
    }
    c = data_02094394[0x300];
    for (i = 0; i < length; i++) {
        c = data_02094394[c * data_02094394[key[i] + 0x80] % 1024];
    }
    *start = a;
    *mult  = b;
    *add   = c;
    return 0;
}
