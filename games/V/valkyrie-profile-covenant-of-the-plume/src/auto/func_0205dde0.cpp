/* compiler: 2.0/sp2p2 */
#include "m2c.h"
class Node {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void Update();
    u8 unk_04[0x3C];
    u8 hidden;
    u8 unk_41[0xD4 - 0x41];
    Node *parent;
    Node *child;
    Node *prev;
    Node *next;
    u8 unk_E4;
    u8 worldValid : 1;
    u8 localValid : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bit4 : 1;
    u8 rest : 3;
    void Invalidate() {
        worldValid = 0;
        localValid = 0;
    }
    void Clear2() {
        bit3 = 0;
        bit4 = 0;
    }
};
extern "C" void func_0205dde0(Node *self) {
    Node *node = self->child;
    if (node == 0) {
        return;
    }
    s32 up = 0;
    while (1) {
        if (node->hidden == 0 && up == 0) {
            node->Invalidate();
            node->Clear2();
            if (node->child != 0) {
                node = node->child;
                continue;
            }
        }
        up           = 0;
        Node *next   = node->next;
        Node *parent = node->parent;
        if (next != node) {
            if (next == parent->child) {
                up = 1;
                if (self == parent) {
                    return;
                }
                node = parent;
                continue;
            }
            node = next;
            continue;
        }
        up   = 1;
        node = parent;
        if (self == node) {
            return;
        }
    }
}
