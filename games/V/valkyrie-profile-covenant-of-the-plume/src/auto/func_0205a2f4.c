/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[4];
    u8 unk_3C;
} P_a2f4;

typedef struct {
    P_a2f4 *p;
    s32 v;
    s32 w;
} E12_a2f4;

typedef struct {
    u8 unk_00[4];
    s32 unk_04;
    s32 unk_08;
} E8_a2f4;

typedef struct {
    u8 unk_00[0xA4];
    s32 unk_A4;
} X_a2f4;

typedef struct {
    u8 unk_00[0xF4];
    s32 unk_F4;
} Y_a2f4;

typedef struct {
    X_a2f4 *x;
    Y_a2f4 *y;
} E3_a2f4;

typedef struct {
    u8 unk_00[8];
    u32 cnt1;
    u8 unk_0C[4];
    E12_a2f4 *arr1;
    u8 unk_14[0xC];
    u32 cnt2;
    u8 unk_24[4];
    u32 cnt3;
    u8 unk_2C[0x13C];
    E8_a2f4 **arr2;
    u8 unk_16C[4];
    E3_a2f4 **arr3;
} Obj_a2f4;

void func_0205e29c(s32 a, s32 b);
void func_02056a5c(s32 a, s32 b, s32 c);

/* Flag of a node, 0xFF without a node. */
static inline u8 Entry_GetFlag(const E12_a2f4 *e) {
    return e->p != 0 ? e->p->unk_3C : 0xFF;
}

s32 func_0205a2f4(Obj_a2f4 *self) {
    u32 i;

    for (i = 0; i < self->cnt1; i++) {
        if (Entry_GetFlag(&self->arr1[i])) {
            s32 k = self->arr1[i].p->unk_34;
            if (k >= 0) {
                func_0205e29c(((s32(*)[3]) self->arr1)[i][1], self->arr1[k].v);
            }
        }
    }
    for (i = 0; i < self->cnt2; i++) {
        E8_a2f4 *f = self->arr2[i];
        if (f->unk_08 != 0) {
            func_02056a5c(f->unk_04, f->unk_08, 1);
        }
    }
    for (i = 0; i < self->cnt3; i++) {
        X_a2f4 *x = self->arr3[i]->x;
        Y_a2f4 *y = self->arr3[i]->y;
        if (x->unk_A4 > 0) {
            y->unk_F4 = self->arr1[x->unk_A4].v;
        }
    }
    return 1;
}
