/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
struct Msg {
    s32 id;
    u8 a;
    u8 b;
    u8 c[2];
};
struct Queue {
    virtual void update(s32 n);
    s32 unk4;
    u32 head;
    u32 tail;
    Msg msgs[0x101];
    inline s32 count() {
        u32 t = *(volatile u32 *) &tail;
        u32 h = *(volatile u32 *) &head;
        if (h > t) {
            return h - t - 1;
        }
        return h + 0x100 - t;
    }
    inline s32 push(const Msg &m) {
        if (tail == head) {
            return 0;
        }
        msgs[head] = m;
        if (++head >= 0x101) {
            head = 0;
        }
        return 1;
    }
};
void func_0204c844(Queue *q, s32 id, u8 a, u8 b) {
    Msg m;
    m.id = id;
    m.a  = a;
    m.b  = b;
    if (q->push(m)) {
        return;
    }
    if (q->count() == 0x100) {
        do {
            q->update(1);
        } while (q->count() == 0x100);
    }
    q->push(m);
}
}
