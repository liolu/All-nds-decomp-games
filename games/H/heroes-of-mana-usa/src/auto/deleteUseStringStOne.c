/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct UseStr {
    u8 pad0;
    u8 kind;
    u16 f2;
    s16 f4;
    s16 f6;
    u16 cnt8;
    u16 cnt_a;
    u8 ent[8];
    struct UseStr *next;
} UseStr;

extern u8 *data_ov000_02051550;

void MIi_CpuClear16(u32, void *, u32);
void OS_FreeToHeap(s32, s32, void *);

void deleteUseStringStOne(UseStr **pp, s32 kind_in) {
    UseStr *node;
    UseStr *cur;
    s32 i;
    s32 ii;
    u16 j;
    s32 idx;
    u32 *bm;

    node = *pp;
    if (node == NULL) {
        return;
    }
    if (node->next != NULL) {
        deleteUseStringStOne(&node->next, kind_in);
    }
    if (kind_in != node->kind) {
        return;
    }
    cur = *pp;
    {
        for (i = 0; i < cur->cnt8; i++) {
            ii = 2 * i;
            MIi_CpuClear16(0,
                           *(u8 **) ((u8 *) data_ov000_02051550 + cur->kind * 0xd0 + 0xc4) + (((s32) cur->f6 + ii) << 6) +
                               ((s32) cur->f4 << 1),
                           cur->ent[i] << 1);
            MIi_CpuClear16(0,
                           *(u8 **) ((u8 *) data_ov000_02051550 + cur->kind * 0xd0 + 0xc4) + (((s32) cur->f6 + ii + 1) << 6) +
                               ((s32) cur->f4 << 1),
                           cur->ent[i] << 1);
        }
    }
    *pp = cur->next;
    {
        for (j = 0; j < cur->cnt_a; j++) {
            idx = cur->f2 + j;
            bm  = (u32 *) ((u8 *) data_ov000_02051550 + cur->kind * 0xd0 + ((idx >> 5) << 2));
            bm[2] &= ~(1U << (idx & 31));
        }
    }
    if (cur != NULL) {
        OS_FreeToHeap(0, -1, cur);
    }
}
