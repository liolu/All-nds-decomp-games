/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Link {
    u8 unk_00[8];
    Link *next;
    u8 unk_0C[4];
};
struct Base {
    u8 unk_00[0x28];
};
struct Node : Base, Link {
    u8 unk_38[0x64 - 0x38];
    void *file;
    u16 id;
    u8 unk_6A[2];
    u8 archive;
    u8 unk_6D;
    u8 state;
};
struct Owner {
    u8 unk_00[0x1C];
    Link list;
    u8 busy;
};
static inline Node *ToNode(Link *l) {
    return static_cast<Node *>(l);
}
static inline void *Loader(s32 p) {
    return *(void **) p;
}
extern "C" {
void *func_02066d90(void *loader, u16 id, int archive, int arg3, int arg4);
s32 func_02066eac(void *loader, void *file);
void func_02065f2c(void *arg0);
void func_0204c844(void *list, void *object, s32 kind, s32 arg3);
extern void *data_020bd648;
extern s32 data_020b8274;
void func_02066278(Owner *self) {
    int mgr  = (int) &data_020bd648;
    Node *it = ToNode(&self->list);
    while (1) {
        Node *cur = static_cast<Node *>(it->next);
        if (cur == &self->list) {
            return;
        }
        switch (cur->state) {
            case 0:
                break;
            case 1:
                if (self->busy == 0) {
                    self->busy = 1;
                    cur->file  = func_02066d90(Loader(mgr), cur->id, cur->archive, 1, 0);
                    cur->state++;
                }
                break;
            case 2:
                if (func_02066eac(Loader(mgr), cur->file) != 0) {
                    self->busy = 0;
                    func_02065f2c(cur);
                    if (cur->file != 0) {
                        func_0204c844(&data_020b8274, cur->file, 0, 0);
                    }
                    cur->file  = 0;
                    cur->state = 0;
                }
                break;
        }
        it = cur;
    }
}
}
