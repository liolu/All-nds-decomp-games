/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
struct Node {
    virtual void d0();
    virtual void release();
    u8 pad4[8];
    u8 active;
    u8 pad[0x2b];
};
struct Part {
    u8 pad[0xc];
};
struct Item {
    u8 pad0[0x13];
    u8 num;
    u8 pad14[0xc];
    s32 ofs;
};
struct Slot {
    Item *item;
    u8 pad[0x58];
};
struct Header {
    u8 pad[0x20];
    u16 num;
};
struct Data {
    u8 pad0[8];
    Header *header;
    s32 loaded;
    u8 pad10[0xc];
    Slot *slots;
    inline s32 count() {
        if (loaded) {
            return header->num;
        } else {
            return 0;
        }
    }
    inline Item *get(s32 i) {
        return slots != 0 ? slots[i].item : 0;
    }
};
struct List {
    virtual void d0();
    virtual void d1();
    virtual void add(Node *n);
};
struct Self {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void refresh();
    u8 pad4[0xe1];
    u8 flags;
    u8 padE6[0x22];
    Data *data;
    u8 pad10C[0x28];
    List list;
};
void func_02056db0(Self *self);
void func_0206568c(List *l);
Node *func_0204e330(s32 size);
void func_02065a7c(Node *n, Part *p);
void func_02056a5c(Self *self) {
    func_02056db0(self);
    if (self->data == 0) {
        return;
    }
    self->flags &= ~8;
    s32 num = self->data->count();
    func_0206568c(&self->list);
    for (s32 i = 0; i < num; i++) {
        Item *item = self->data->get(i);
        if (item != 0) {
            Part *part = (Part *) ((u8 *) item + item->ofs);
            for (s32 k = 0; k < item->num; k++, part++) {
                Node *n = func_0204e330(0x38);
                if (n != 0) {
                    func_02065a7c(n, part);
                }
                if (n != 0) {
                    if (n->active != 0) {
                        self->list.add(n);
                    } else if (n != 0) {
                        n->release();
                    }
                }
            }
        }
    }
    self->refresh();
}
}
