/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Target {
    virtual void f0();
    virtual void destroy();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void release();
};

struct Target4 {
    virtual void f0();
    virtual void destroy();
};

enum BoolT {
    NO,
    YES
};

struct Pair {
    s32 v[2];
};

struct Entry {
    void *ptr;
    u8 count;
    u8 type;
    u8 unk_06;
    u8 unk_07;
};

extern "C" {
void func_0204e410(void *p);
void func_0204e454(void *p);
}

struct Queue {
    s32 unk_00;
    s32 unk_04;
    u32 write;
    u32 read;
    Entry entries[0x101];
    u32 Count() {
        if (write > read) {
            return write - read - 1;
        }
        return write + 0x100 - read;
    }
    bool Advance() {
        s32 next = read + 1;
        if (next >= 0x101) {
            next = 0;
        }
        if (next == write) {
            return 0;
        }
        read = next;
        return 1;
    }
};
extern "C" void func_0204c980(Queue *self, s32 mode) {
    s32 n = self->Count();
    while (n > 0) {
        Entry e;
        bool ok      = self->Advance();
        u32 r        = self->read;
        *(Pair *) &e = *((Pair *) &self->entries[r]);
        if (!ok) {
            return;
        }
        n--;
        if (e.count != 0) {
            if (mode != 2) {
                e.count--;
            }
            if (r != self->write) {
                Entry *dst  = &self->entries[self->write];
                dst->ptr    = e.ptr;
                dst->count  = e.count;
                dst->type   = e.type;
                dst->unk_06 = e.unk_06;
                dst->unk_07 = e.unk_07;
                self->write++;
                if (self->write >= 0x101) {
                    self->write = 0;
                }
            }
        } else if (e.count == 0) {
            switch (e.type) {
                case 0:
                    func_0204e410(e.ptr);
                    break;
                case 1:
                    func_0204e454(e.ptr);
                    break;
                case 2:
                    ((Target *) e.ptr)->release();
                    break;
                case 3:
                    if (e.ptr != 0) {
                        ((Target *) e.ptr)->destroy();
                    }
                    break;
                case 4:
                    if (e.ptr != 0) {
                        ((Target4 *) e.ptr)->destroy();
                    }
                    break;
            }
        }
    }
}
