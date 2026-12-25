/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xF0];
    void *unk_F0;
} Sub59;

typedef struct {
    u8 unk_00[4];
    Sub59 *unk_04;
} Ent59;

typedef struct {
    u8 unk_00[0x20];
    u32 cnt20;
    u32 cnt24;
    u8 unk_28[0x40];
    u32 cnt68;
    u8 unk_6C[0xFC];
    Ent59 **arr168;
    Ent59 **arr16C;
    u8 unk_170[0x40];
    Ent59 **arr1B0;
    u8 unk_1B4[0x60];
    s32 flag214;
} Obj59;

void func_0204f954(void *a);

void func_02059bb8(Obj59 *arg0) {
    u32 i;

    for (i = 0; i < arg0->cnt20; i++) {
        func_0204f954(arg0->arr168[i]->unk_04);
    }
    for (i = 0; i < arg0->cnt24; i++) {
        func_0204f954(arg0->arr16C[i]->unk_04);
    }
    for (i = 0; i < arg0->cnt68; i++) {
        Sub59 *p = arg0->arr1B0[i]->unk_04;
        if (p != 0 && p->unk_F0 != 0) {
            func_0204f954(p->unk_F0);
        }
    }
    arg0->flag214 = 1;
}
