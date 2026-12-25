/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
} Part;

typedef struct Node {
    u8 unk_00[8];
    struct Node *next;
    Part parts[8];
    u8 unk_6C[4];
    s32 bank;
    s32 unk_74;
    s32 unk_78;
    s32 unk_7C;
    s32 unk_80;
    u8 active;
} Node;

typedef struct {
    u8 unk_00[0x1C];
    Part parts[8];
    u8 unk_7C[0x24];
    u8 head[0x10];
    u8 clearLow;
    u8 clearHigh;
} Owner;

void func_0207b5f0(Part *part);
void func_0207b694(Part *part, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);

void func_0207bc1c(Owner *owner) {
    s32 i;
    Part *part;
    Node *node;

    if (owner->clearLow == 0 && owner->clearHigh == 0) {
        return;
    }
    if (owner->clearLow != 0) {
        for (i = 0, part = owner->parts; i <= 3; i++, part++) {
            if (part->unk_0 != 0) {
                func_0207b5f0(part);
            }
        }
        owner->clearLow = 0;
    }
    if (owner->clearHigh != 0) {
        for (i = 4, part = &owner->parts[4]; i <= 7; i++, part++) {
            if (part->unk_0 != 0) {
                func_0207b5f0(part);
            }
        }
        owner->clearHigh = 0;
    }
    node = (Node *) owner->head;
    while (1) {
        node = node->next;
        if (node == (Node *) owner->head) {
            return;
        }
        if (node->active != 0) {
            s32 a     = node->unk_74;
            s32 first = node->bank == 0 ? 0 : 4;
            s32 b     = node->unk_78;
            s32 c     = node->unk_7C;
            s32 d     = node->unk_80;
            s32 j;
            Part *dst;
            Part *src;

            for (j = 0, dst = &owner->parts[first], src = (Part *) node + first; j < 4; j++, dst++, src++) {
                if (dst->unk_0 != 0) {
                    func_0207b694(dst, a, b, c, d, src[1].unk_0, c);
                }
            }
        }
    }
}
