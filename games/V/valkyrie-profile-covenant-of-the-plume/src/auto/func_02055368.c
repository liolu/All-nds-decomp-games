/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Kind {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u8 type;
} Kind;

typedef struct Node {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ Kind *kind;
} Node;

typedef struct Owner {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ Node *node;
} Owner;

typedef void (*Handler)(s32 value, s32 arg);

extern Handler data_0209fd14[];
extern Node *data_020b8b9c;

void func_02055368(Owner *self, s32 arg, s32 value) {
    data_020b8b9c = self->node;
    data_0209fd14[self->node->kind->type](value, arg);
}
