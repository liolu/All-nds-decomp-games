/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Obj;

M2C_UNK func_020fd278(void *, M2C_UNK, s32, s32, s32, s32, M2C_UNK *, void *); /* extern */
extern M2C_UNK func_020e8bcc;

void func_020e8c0c(Obj *arg0) {
    arg0->unk_20 = 0;
    arg0->unk_1c = 0;
    arg0->unk_18 = 0;
    arg0->unk_14 = 0;
    func_020fd278((u8 *) arg0 + 0x24, 1, arg0->unk_08, arg0->unk_0c, arg0->unk_10, 4, &func_020e8bcc, arg0);
}
