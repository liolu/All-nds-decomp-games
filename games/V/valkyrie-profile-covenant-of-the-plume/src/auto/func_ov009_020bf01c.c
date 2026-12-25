/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node {
    u8 unk_00[8];
    struct Node *next;
} Node;

typedef struct {
    u8 unk_00[0x20];
    Node head;
} List;

void func_ov009_020bec38(Node *node);

void func_ov009_020bf01c(List *list) {
    Node *end;
    Node *node;

    node = list->head.next;
    end  = &list->head;

    while (1) {
        if (node == end) {
            return;
        }
        func_ov009_020bec38(node);
        node = node->next;
    }
}
