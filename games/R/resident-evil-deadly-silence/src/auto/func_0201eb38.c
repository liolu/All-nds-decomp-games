/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    s16 unk_3c;
    u8 unk_3e[0x2];
    s16 unk_40;
    u8 unk_42[0x64];
    s16 unk_a6;
} Obj;

M2C_UNK func_01ffd504(M2C_UNK);                     /* extern */
M2C_UNK func_0201eb90(void *);                      /* extern */

void func_0201eb38(Obj *arg0, M2C_UNK arg1, s16 arg2) {
    s32 temp_r8;
    s32 temp_r7;
    s16 temp_r6;
    s16 temp_r5;
    s16 temp_r4;

    temp_r8      = arg0->unk_30;
    temp_r7      = arg0->unk_38;
    temp_r6      = arg0->unk_3c;
    temp_r5      = arg0->unk_40;
    temp_r4      = arg0->unk_a6;
    arg0->unk_a6 = (s16) (temp_r4 * arg2);
    func_01ffd504(arg1);
    func_0201eb90(arg0);
    arg0->unk_30 = temp_r8;
    arg0->unk_38 = temp_r7;
    arg0->unk_3c = temp_r6;
    arg0->unk_40 = temp_r5;
    arg0->unk_a6 = temp_r4;
}
