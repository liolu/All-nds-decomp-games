#include "m2c.h"

typedef struct {
    s32 w0;
    u16 w1;
} Attr;

typedef struct Node {
    Attr *attr;
    s32 tile;
    s32 tiles;
    s16 x;
    s16 y;
    u8 lead;
    u8 trail;
    u8 end;
    u8 unk_13;
    struct Node *next;
    struct Node *prev;
    void Set(s16 nx, s16 ny) {
        x = nx;
        y = ny;
    }
} Node;

typedef struct List_ {
    Node *head;
    Node *tail;
    Node *cur;
    Node *First() {
        return cur = head;
    }
    Node *Get() {
        return cur != 0 ? cur : 0;
    }
    s32 Next() {
        if (cur == 0) {
            return 0;
        }
        cur = cur->next;
        return cur != 0;
    }
} List;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    u8 unk_0E;
    u8 unk_0F;
} Row;

typedef struct Mgr_ {
    u8 unk_00[0x4C];
    u8 unk_4C;
    u8 unk_4D;
    u8 unk_4E[2];
    Node nodes[2][128];
    List freeList[2];
    List lists[2][48];
    Row rows[2][48];
    s16 count;
    void Next(s32 screen, s32 kind) {
        lists[screen][kind].Next();
    }
} Mgr;

extern "C" {
s32 func_02097358(const s32 *);
extern s32 data_02104738[];

static inline void WriteAttr(Attr *attr, s32 tile, s32 w0) {
    attr->w0 = w0;
    attr->w1 = tile;
}

static inline s16 FlipX(s16 x) {
    if (func_02097358(data_02104738) != 0) {
        return x;
    }
    return 0xF0 - x;
}

static inline s16 FlipY(s16 y) {
    if (func_02097358(data_02104738) != 0) {
        return 0xAD - y;
    }
    return y + 4;
}

void func_0208a600(Mgr *self, s32 screen, s32 kind, s16 px, s16 py) {
    self->lists[(int) screen][(int) kind].First();
    while (1) {
        Node *node = self->lists[screen][kind].Get();
        if (node == 0) {
            break;
        }
        if (node->attr != 0) {
            s16 x = FlipX(py);
            s16 y = FlipY(px);
            s32 flip;

            if (x < -12 || x > 0xFF) {
                x = 0;
            }
            if (y < -12 || y > 0xBF) {
                y = 0xC0;
            }
            node->Set(x, y);
            flip = func_02097358(data_02104738) != 0 ? 0x30000000 : 0;
            WriteAttr(node->attr, node->tile, flip | (((x & 0x1FF) << 16) | ((y & 0xFF) | 0x40000000)));
            if (node->lead & 0x80) {
                px += self->rows[screen][kind].unk_0E + 12;
            } else {
                px += self->rows[screen][kind].unk_0E + 6;
            }
        }
        self->Next(screen, kind);
    }
}
}
