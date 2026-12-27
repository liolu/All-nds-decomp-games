/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct Node {
    u8 p0[0x40];
    u8 unk_40;
    u8 p1[0xA4];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
} Node;
void func_0205599c(Node *self) {
    self->unk_40 = 1;
    self->b0     = 0;
    self->b1     = 0;
    self->b3     = 0;
    self->b4     = 0;
    self->b2     = 0;
}
