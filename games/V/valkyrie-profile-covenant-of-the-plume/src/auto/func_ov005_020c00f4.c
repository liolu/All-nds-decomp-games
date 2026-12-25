/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_ov005_020c4a30[];
s32 func_02067614(void);
void func_0206767c(s32 a);

typedef struct Ov005Sub {
    u8 pad0[0x4C];
    s32 idx;
} Ov005Sub;

typedef struct Ov005Obj {
    u8 pad0[0x20];
    Ov005Sub *sub;
    u8 pad1[0x54C - 0x24];
    s32 flag54C;
    u8 pad2[0x554 - 0x550];
    s32 val554;
    u8 pad3[0x57C - 0x558];
    s32 val57C;
} Ov005Obj;

void func_ov005_020c00f4(Ov005Obj *self) {
    u32 index = (u32) (self->sub->idx - 1);
    u8 v      = data_ov005_020c4a30[index];

    self->val57C = v;
    if (v == 0) {
        return;
    }
    self->val554 = func_02067614();
    func_0206767c(self->val57C);
    self->flag54C = 1;
}
