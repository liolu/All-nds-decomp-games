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
    s32 unk_10;
    struct Node *next;
    struct Node *prev;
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

typedef struct {
    u8 unk_00[0x4C];
    u8 unk_4C;
    u8 unk_4D;
    u8 unk_4E[2];
    Node nodes[2][128];
    List freeList[2];
    List lists[2][48];
    Row rows[2][48];
    u8 unk_26E8[0x484];
    s32 used[2];
} Mgr;

extern "C" {
s32 func_02097350(s32 *);
extern s32 data_021046b8[];

static inline void WriteAttr(Attr *attr, s32 tile, s32 w0) {
    attr->w0 = w0;
    attr->w1 = tile;
}
void func_0208a290(Mgr *self, int screen, s16 kind, s32 dy, s16 dx, s16 bottom, s16 right, s16 top, s16 left) {
    s32 flip;
    s16 x;
    s16 y;
    Node *node;

    self->lists[screen][kind].First();
    while (1) {
        node = self->lists[screen][kind].Get();
        if (node == 0) {
            break;
        }
        if (node->attr != 0) {
            if (func_02097350(data_021046b8) != 0) {
                x = node->x - dx;
                y = node->y - dy;
            } else {
                x = node->x + dx;
                y = node->y + dy;
            }
            if (x < left || x > right || y < top || y > bottom) {
                x = 0;
                y = 0xBF;
            }
            flip = func_02097350(data_021046b8) != 0 ? 0x30000000 : 0;
            WriteAttr(node->attr, node->tile, (((x & 0x1FF) << 16) | ((y & 0xFF) | 0x40000000)) | flip);
        }
        self->lists[screen][kind].Next();
    }
}
}
