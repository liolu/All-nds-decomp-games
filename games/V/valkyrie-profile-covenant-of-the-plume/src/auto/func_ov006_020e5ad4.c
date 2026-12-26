/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    s32 unk_04;
} A;
typedef struct {
    u8 unk_00[0x111];
    u8 unk_111;
} B;

s32 func_ov006_020e5ad4(A *a, B *b, s32 *state, u8 *start, u8 *end) {
    u8 next = b->unk_111;

    if (a->unk_04 >= 1 && a->unk_04 <= 4) {
        next = 1;
    }
    if (*state == -1) {
        *state = next;
    } else if (*state == -2) {
        *state = next;
        if (next == 3) {
            *state = 0xA;
        } else {
            *state = 3;
        }
    } else if (*state < 0) {
        *state = next;
        if (next == 3) {
            *state = 3;
        } else {
            *state = 0xA;
        }
    }
    switch (*state) {
        case 1:
            *start = 1;
            *end   = 4;
            break;
        case 2:
            *start = 5;
            *end   = 8;
            break;
        case 3:
            *start = 9;
            *end   = 0x18;
            break;
        case 10:
            *start = 1;
            *end   = 8;
            break;
        case 20:
            *start = 1;
            *end   = 0x18;
            break;
    }
    return 0;
}
