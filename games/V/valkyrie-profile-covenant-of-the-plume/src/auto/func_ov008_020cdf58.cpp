/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; // volatile: hardware registers

struct Request {
    virtual void f0();
    /* 0x04 */ int unk_04;
    /* 0x08 */ int unk_08;
    /* 0x0C */ u32 duration;
    /* 0x10 */ u32 start;
    /* 0x14 */ u16 id;
    /* 0x16 */ u8 unk_16;
};

struct FileInfo {
    /* 0x0 */ u16 file;
    /* 0x2 */ u8 unk_2[6];
};

struct Battle {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ void *vram;
    /* 0x38 */ void *palettes;
    /* 0x3C */ void *files;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
};

struct Queue {
    /* 0x00 */ volatile u32 head; // volatile: every access is a fresh load
    /* 0x04 */ volatile u32 tail; // volatile: every access is a fresh load
    /* 0x08 */ Request requests[0x101];

    int count() {
        u32 last  = tail;
        u32 first = head;
        return (u32) first > (u32) last ? first - last - 1 : first + 0x100 - last;
    }
    void pop() {
        int next = tail + 1;
        if (next >= 0x101) {
            next = 0;
        }
        if (next != head) {
            tail = next;
        }
    }
    Request *front() {
        return &requests[tail];
    }
};

struct Self {
    /* 0x0000 */ u8 unk_00[0x16];
    /* 0x0016 */ u16 step;
    /* 0x0018 */ u32 frame;
    /* 0x001C */ u32 timer;
    /* 0x0020 */ s16 alpha;
    /* 0x0024 */ int unk_24;
    /* 0x0028 */ Queue queue;
    /* 0x1848 */ Request current;
    /* 0x1860 */ int isSub;
    /* 0x1864 */ u8 loaded;
};

extern "C" {
void func_ov008_020c35a0(void *vram, int id, int layer, int a, int b);
void func_ov008_020c67f8(void *files, int id, int a);
int func_ov008_020c695c(void *files, int id, int a);
extern Game data_020bcc00;
extern const FileInfo data_ov008_020d25b8[];

static inline void Request_Copy(Request *dst, const Request *src) {
    dst->unk_04   = src->unk_04;
    dst->unk_08   = src->unk_08;
    dst->duration = src->duration;
    dst->start    = src->start;
    dst->id       = src->id;
    dst->unk_16   = src->unk_16;
}

void func_ov008_020cdf58(Self *self) {
    void *files = data_020bcc00.battle->files;
    void *vram  = data_020bcc00.battle->vram;

    switch (self->step) {
        case 0:
            if (self->queue.count() != 0) {
                self->queue.pop();
                Request_Copy(&self->current, &self->queue.requests[self->queue.tail]);
                func_ov008_020c67f8(files, data_ov008_020d25b8[self->current.id].file, 0);
                self->loaded = 0;
                self->step++;
            }
            break;
        case 1:
            if (func_ov008_020c695c(files, data_ov008_020d25b8[self->current.id].file, 0) != 0) {
                self->loaded = 1;
                if (self->frame >= self->current.start) {
                    if (self->isSub == 0) {
                        func_ov008_020c35a0(vram, self->current.id, 2, 1, 1);
                    } else {
                        func_ov008_020c35a0(vram, self->current.id, 6, 1, 1);
                    }
                    self->step++;
                }
            }
            break;
        case 2:
            if (self->frame % 7 == 0) {
                self->alpha++;
            }
            if (self->alpha >= 0x1F) {
                self->alpha = 0x1F;
                self->step++;
            }
            break;
        case 3:
            self->timer++;
            if (self->current.duration <= self->timer) {
                self->timer = 0;
                self->step++;
            }
            break;
        case 4:
            if (self->frame % 7 == 0) {
                self->alpha--;
            }
            if (self->alpha <= 0) {
                self->alpha = 0;
                self->step  = 0;
            }
            break;
    }
    if (self->isSub == 0) {
        *(vu16 *) 0x04000052 = (self->alpha << 8) | 0x1F;
    } else {
        *(vu16 *) 0x04001052 = (self->alpha << 8) | 0x1F;
    }
}
}
