/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sub9 {
    u8 unk_00[0x34];
    s32 f34;
    u8 unk_38[0x6C - 0x38];
    s32 f6C;
} Sub9;

typedef struct G9 {
    u8 unk_00[0xA60];
    Sub9 *p;
} G9;

typedef struct Obj9 {
    u8 unk_00[0x10];
    s8 level;      /* 0x10 */
    u8 unk_11;
    s8 f12;        /* 0x12 */
} Obj9;

s32 func_ov008_020cd054(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern G9 data_020bcc00;

s32 func_ov008_020c7e50(Obj9 *arg0, s32 arg1) {
    Sub9 *sub;
    s32 t34;
    s32 t6c;

    sub = data_020bcc00.p;
    t6c = sub->f6C;
    t34 = sub->f34 + 0x824;
    if (arg1 != 0) {
        arg0->level = (s8) (arg0->level + 1);
        if (arg0->level > 3) {
            arg0->level = 3;
            return 1;
        }
    } else {
        arg0->level = (s8) (arg0->level - 1);
        if (arg0->level < 0) {
            arg0->level = 0;
            return 1;
        }
    }
    func_ov008_020cd054(t6c, 0, 0x18 - arg0->level, 0, arg0->f12 * 3, 0x20, arg0->level, t34, 0xFF);
    return 0;
}
