/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
} Pair;

typedef struct {
    u8 unk_00[0xFA];
    u16 unk_FA;
    Pair unk_FC;
    int unk_104;
    int unk_108;
    int unk_10C;
} Node;

int func_02055ab8(Node *self, Node *other);

int func_0205eb0c(Node *self, Node *other) {
    if (func_02055ab8(self, other) == 0) {
        return 0;
    }
    self->unk_FA  = other->unk_FA;
    self->unk_FC  = other->unk_FC;
    self->unk_104 = other->unk_104;
    self->unk_108 = other->unk_108;
    self->unk_10C = other->unk_10C;
    return 1;
}
