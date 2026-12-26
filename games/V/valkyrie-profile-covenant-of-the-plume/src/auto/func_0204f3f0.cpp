/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
struct Stream {
    u8 pad[0x48];
    u32 size;
};
struct Callback {
    virtual void done(s32 status);
};
struct Entry {
    void *arg;
    u8 *buf;
    Stream *stream;
    Callback *cb;
    s32 chunk;
    u32 done;
    u8 state;
    u8 pad19[3];
    u16 next;
    u16 prev;
    u8 queued;
    u8 pad21[3];
};
struct Queue {
    u8 pad[0x18];
    Entry *entries;
    inline s32 count() {
        s32 n = 0;
        u16 i = 0;
        for (;;) {
            i = entries[i].next;
            if (i == 0) {
                break;
            }
            n++;
        }
        return n;
    }
    inline Entry *pop() {
        u16 h = entries[0].next;
        if (h == 0) {
            return 0;
        }
        entries[0].next               = entries[h].next;
        entries[entries[h].next].prev = 0;
        entries[h].queued             = 0;
        return &entries[h];
    }
};
s32 func_0204efc0(Stream *s, void *arg);
void func_0204e410(Stream *s);
s32 func_0204f0ac(Stream *s, u8 *dst, s32 n);
void func_0204f0cc(Stream *s);
void func_0204f594(Queue *q, Entry *e);
void func_0204f3f0(Queue *q) {
    s32 n = q->count();
    n     = n > 2 ? 2 : n;
    for (s32 k = 0; k < n; k++) {
        Entry *e = q->pop();
        if (e == 0) {
            return;
        }
        Stream *s = e->stream;
        if (e->state == 1) {
            if (func_0204efc0(s, e->arg) == 0) {
                func_0204e410(s);
                continue;
            }
            e->state = 2;
        }
        if (e->state == 2) {
            s32 r = func_0204f0ac(s, e->buf + e->done, e->chunk);
            if (r == -1) {
                func_0204f0cc(s);
                func_0204e410(s);
                e->state = 0;
                continue;
            }
            e->done += r;
            if (s->size > e->done) {
                func_0204f594(q, e);
                continue;
            }
            e->state = 3;
        }
        if (e->state == 3) {
            func_0204f0cc(s);
            func_0204e410(s);
            e->state = 0;
            if (e->cb != 0) {
                e->cb->done(0);
            }
        }
    }
}
}
