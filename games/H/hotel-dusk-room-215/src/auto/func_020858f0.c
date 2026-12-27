#include "m2c.h"

typedef struct Node {
    u8 pad_00[0x40];
    struct Node *next;
} Node;

typedef struct {
    u8 pad_00[8];
    Node *lists[10];
} Obj;

void func_0209a0c0();
extern u8 data_020f9528[];
extern u8 data_020f9550[];

void func_020858f0(Obj *self) {
    s32 i;

    func_0209a0c0(data_020f9528);
    for (i = 0; i < 10; i++) {
        s32 count  = 0;
        Node *node = self->lists[i];

        while (node != 0) {
            node = node->next;
            count++;
        }
        func_0209a0c0(data_020f9550, i, count);
    }
    func_0209a0c0(data_020f9528);
}
