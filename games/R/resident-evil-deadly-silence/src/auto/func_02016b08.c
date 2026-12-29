/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x16];
    s16 unk_16;
    u8 unk_18[0x8];
    s16 unk_20;
    s16 unk_22;
    s16 unk_24;
    u8 unk_26[0x5e];
    s32 unk_84;
} Obj;

extern s32 func_01ff8ec4(u8 a, u8 b, s16 c, s32 d, s32 *e, s32 f, s32 g);
extern s32 data_027e0018;
extern s32 data_027e0054[];

void func_02016b08(Obj *arg0) {
    data_027e0054[0] = arg0->unk_20;
    data_027e0054[1] = arg0->unk_22;
    data_027e0054[2] = arg0->unk_24;
    data_027e0018 =
        func_01ff8ec4(*((u8 *) (u8 *) arg0 + 4), *((u8 *) (u8 *) arg0 + 5), arg0->unk_16, 0, data_027e0054, 0, arg0->unk_84);
}
