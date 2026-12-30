#include "m2c.h"

typedef struct Node {
    u8 pad_00[0x20];
    s32 id;
    s32 unk_24;
    void *data;
    u8 pad_2C[0x10];
    struct Node *prev;
    struct Node *next;
} Node;

typedef struct {
    u8 pad_00[8];
    Node *lists[10];
} Obj;

void func_02004f38();
void func_02004f08();

s32 func_02084140(Obj *self, s32 list, s32 id) {
    Node *node;

    for (node = self->lists[list]; node != 0; node = node->next) {
        if (node->id == id) {
            if (node->prev == 0) {
                self->lists[list] = node->next;
                if (node->next != 0) {
                    node->next->prev = 0;
                }
            } else {
                node->prev->next = node->next;
                if (node->next != 0) {
                    node->next->prev = node->prev;
                }
            }
            func_02004f38(node->data);
            func_02004f08(node);
            return 1;
        }
    }
    return 0;
}
