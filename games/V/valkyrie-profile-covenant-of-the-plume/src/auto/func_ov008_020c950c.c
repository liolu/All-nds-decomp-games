/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node {
    u8 unk_00[8];
    struct Node *next;
    s8 disabled;
} Node;

typedef struct {
    int unk_00;
    Node anchor;
} List;

typedef struct {
    u8 unk_00[0xD];
    s8 row;
    u8 unk_0E[0x1B];
    u8 columns[7];
    List lists[7];
} Self;

typedef struct {
    u8 unk_00[0x8C];
    void *unk_8C;
} Battle;

extern Battle *data_020bd660;
void func_ov008_020c8010(void *arg0);

int func_ov008_020c950c(Self *self) {
    List *list;
    u8 j;
    Node *node;
    Self *row;
    u8 i;
    Battle **battle;

    battle = &data_020bd660;
    list   = self->lists;
    for (i = 0; i < 7; i++) {
        node = list->anchor.next;
        j    = 0;
        if (node != &list->anchor) {
            row = (Self *) ((u8 *) self + i);
            do {
                if (node->disabled == 0 && (j != row->columns[0] || self->row != i)) {
                    self->row        = i;
                    self->columns[i] = j;
                    func_ov008_020c8010((*battle)->unk_8C);
                    return 1;
                }
                node = node->next;
                j++;
            } while (node != &list->anchor);
        }
        list++;
    }
    return 0;
}
