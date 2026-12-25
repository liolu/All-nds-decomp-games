/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vt {
    s32 unk_00;
    void (*fn_04)(s32, s32);
} Vt;

extern Vt data_020b4914;

typedef struct Obj {
    u8 pad_00[0xB4];
    s32 unk_B4;
    s32 unk_B8;
    s32 unk_BC;
} Obj;

s32 func_02038540(Obj *arg0, s32 arg1) {
    s32 field = arg0->unk_B4;

    if (field != 0) {
        data_020b4914.fn_04(field, arg1);
    }
    arg0->unk_B8 = arg1;
    arg0->unk_BC = arg1 / 96;
    return (u32) arg1 >> 0x1F;
}
