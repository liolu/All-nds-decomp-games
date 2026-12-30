#include "m2c.h"

typedef struct Node {
    u8 pad_00[0x40];
    struct Node *next;
} Node;

typedef struct {
    u8 pad_00[8];
    Node *lists[10];
} Obj;

void func_0209bc04();
extern u8 data_020fbe70[];
extern u8 data_020fbe98[];

void func_02087104(Obj *self) {
    s32 i;

    func_0209bc04(data_020fbe70);
    for (i = 0; i < 10; i++) {
        s32 count  = 0;
        Node *node = self->lists[i];

        while (node != 0) {
            node = node->next;
            count++;
        }
        func_0209bc04(data_020fbe98, i, count);
    }
    func_0209bc04(data_020fbe70);
}
