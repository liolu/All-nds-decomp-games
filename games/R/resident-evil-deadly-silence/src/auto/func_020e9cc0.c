/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x1a1];
    s8 unk_1a5;
    u8 unk_1a6[0x2];
    s32 unk_1a8;
    u8 unk_1ac[0x4];
    s32 unk_1b0;
} Obj;

M2C_UNK func_020ebd70();                            /* extern */
s32 func_020ebd88(s32, s32);                        /* extern */
M2C_UNK func_0211035c(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020e9cc0(Obj *arg0) {
    s32 temp_r4;

    temp_r4 = arg0->unk_1b0;
    func_0211035c((u8 *) arg0 + 0x1B4, 0, 0x30);
    func_0211035c((u8 *) arg0 + 0x1E4, 0, 0x3C);
    func_0211035c((u8 *) arg0 + 0x220, 0, 0x100);
    func_0211035c((u8 *) arg0 + 0x320, 0, 0x100);
    func_0211035c((u8 *) arg0 + 0x420, 0, 0x300);
    func_0211035c(arg0->unk_00, 0, 0x180);
    func_0211035c((u8 *) arg0 + 0x720, 0, 0x300);
    arg0->unk_1a5 = 0;
    arg0->unk_1a8 = 0;
    if (arg0->unk_1b0 == 0) {
        return;
    }
    arg0->unk_1b0 = 0;
    func_020ebd70();
    arg0->unk_1b0 = func_020ebd88(temp_r4, 0x101C);
}
