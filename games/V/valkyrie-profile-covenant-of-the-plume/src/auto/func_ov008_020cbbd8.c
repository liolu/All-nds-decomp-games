/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ctx {
    u8 unk_00[0x0D];
    s8 cur;
    s8 prev;
    u8 unk_0F[0x14 - 0x0F];
    void *unk_14;
    u8 unk_18[0x1C - 0x18];
    u8 flag_1C;
    u8 unk_1D[0x24 - 0x1D];
    s8 lo;
    s8 hi;
    u8 unk_26[0x79 - 0x26];
    u8 flag_79;
} Ctx;

typedef struct Pad {
    u8 unk_00[6];
    u16 held;
    u8 unk_08[2];
    u16 pressed;
} Pad;

typedef struct Holder {
    u8 unk_00[0xA60];
    void *unk_A60;
} Holder;

extern Holder data_020bcc00;
extern Pad data_020bd600;

void func_ov008_020d0a7c();
void func_ov008_020c8010();

s32 func_ov008_020cbbd8(Ctx *arg0, s32 arg1) {
    void *temp;
    u16 held;
    u16 pressed;
    s8 cur;

    held       = data_020bd600.held;
    temp       = *(void **) ((u8 *) data_020bcc00.unk_A60 + 0x8C);
    pressed    = data_020bd600.pressed;
    cur        = arg0->cur;
    arg0->prev = cur;
    if (held & 1) {
        arg0->flag_79 = 1;
        goto done;
    }
    if (held & 2) {
        func_ov008_020d0a7c(arg0->unk_14);
        arg0->flag_1C = 1;
        goto done;
    }
    if (pressed & 0x40) {
        arg0->cur -= 1;
        if (arg0->cur < arg0->lo) {
            arg0->cur = arg0->hi;
        }
        func_ov008_020c8010(temp);
        goto done;
    }
    if (pressed & 0x80) {
        arg0->cur += 1;
        if (arg0->cur > arg0->hi) {
            arg0->cur = arg0->lo;
        }
        func_ov008_020c8010(temp);
        goto done;
    }
    return 0;
done:
    return 1;
}
