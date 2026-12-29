/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;

M2C_UNK func_021060a4(s32, void *, M2C_UNK);        /* extern */

void func_020f4658(Obj *arg0, s32 arg1) {
    volatile s32 sp0;

    sp0 = 0;
    func_021060a4(sp0, arg0, 0x54);
    arg0->unk_0c = (s32) data_0213692c;
    arg0->unk_14 = (s32) data_02136928;
    arg0->unk_1c = (s32) data_02136924;
    arg0->unk_04 = arg1;
}
