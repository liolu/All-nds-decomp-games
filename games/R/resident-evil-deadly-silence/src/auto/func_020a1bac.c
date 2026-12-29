/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf34];
    s32 unk_f34;
    s32 unk_f38;
} Obj;

M2C_UNK func_020a1c08();
extern void (*data_021368d0)(s32);
extern void (*data_021368d8)(s32);
extern u8 data_02143cc0[];

void func_020a1bac(void) {
    s32 v;

    v = ((Obj *) data_02143cc0)->unk_f34;
    if (v != 0) {
        data_021368d0(v);
    }
    v = ((Obj *) data_02143cc0)->unk_f38;
    if (v != 0) {
        data_021368d8(v);
    }
    func_020a1c08();
}
