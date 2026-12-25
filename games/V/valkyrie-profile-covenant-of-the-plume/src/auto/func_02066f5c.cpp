/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Source {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s64 v1C(u16 id, s32 *status);
};

struct Loader {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(Source *source, u16 id, s32 dst, s64 range, s32 *status);
    virtual s32 v24(s32 *status);
};

struct Slot {
    Source *source;
    s32 unk_4;
    s32 unk_8;
};

struct Request {
    s32 dst;
    u16 id;
    u8 slot;
    u8 state;
};

struct Queue {
    u8 unk_000[0x20];
    Slot slots[8];
    Request requests[16];
    Request *current;
    Loader *loader;
    s32 unk_108;
    s32 status;
    u8 waiting;
    u8 running;
};

extern "C" {
void func_02066f5c(Queue *queue) {
    while (true) {
        if (queue->running == 0) {
            if (queue->waiting == 0) {
                return;
            }
            queue->current   = 0;
            Request *request = queue->requests;
            for (s32 i = 0; i < 16; i++, request++) {
                if (request->state == 1) {
                    queue->current = request;
                    break;
                }
            }
            if (queue->current == 0) {
                return;
            }
            Source *source = queue->slots[queue->current->slot].source;
            s64 range      = source->v1C(queue->current->id, &queue->status);
            queue->loader->v20(source, queue->current->id, queue->current->dst, range, &queue->status);
            queue->current->state = 2;
            queue->waiting--;
            queue->running++;
            return;
        }
        if (queue->loader->v24(&queue->status) != 2) {
            return;
        }
        queue->current->state = 3;
        queue->current        = 0;
        queue->running        = 0;
    }
}
}
