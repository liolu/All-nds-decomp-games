/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x34];
    u16 kind;
    u16 unk_36;
    u16 a;
    u16 b;
} Node;

Node *func_020b7420();
extern M2C_UNK data_021f7d18;

s32 func_020b8508(s32 a, s32 b) {
    s32 count  = 0;
    Node *node = NULL;

    while ((node = func_020b7420(&data_021f7d18, node)) != NULL) {
        if (node->kind == 2 && node->a == a && node->b == b) {
            count++;
        }
    }
    return count;
}
