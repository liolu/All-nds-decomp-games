/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sub {
    u8 pad_00[0x6C];
    s32 unk_6C;
    s32 unk_70;
    u8 pad_74[0x10];
    s32 unk_84;
} Sub;
typedef struct Obj {
    u8 pad_00[0x20];
    Sub *sub;
    u8 pad_24[4];
    s32 unk_28;
} Obj;

void func_ov005_020c1078(s32 a, s32 b, s32 c, s32 d);

typedef enum {
    LEFT,
    RIGHT
} Side;

void func_ov005_020bf510(Obj *arg0) {
    Sub *s   = arg0->sub;
    s32 x    = s->unk_84;
    s32 c    = s->unk_6C;
    s32 d    = s->unk_70;
    s32 side = x == 1 ? LEFT : RIGHT;
    func_ov005_020c1078(arg0->unk_28, side, c, d);
}
