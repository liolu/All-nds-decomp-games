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

typedef struct {
    Node *head;
    Node *tail;
    Node *cur;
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

s32 func_02097350();
extern s32 data_021046b8[];

static inline s16 FlipX(s16 x) {
    if (func_02097350(data_021046b8) != 0) {
        return x;
    }
    return 0xF0 - x;
}
static inline s16 FlipY(s16 y) {
    if (func_02097350(data_021046b8) != 0) {
        return 0xAD - y;
    }
    return y + 4;
}
static inline void WriteAttr(Attr *attr, s32 tile, u32 w0) {
    attr->w0 = w0;
    attr->w1 = tile;
}

void func_0208a640(Mgr *self, Node *node, s32 arg2, s32 arg3) {
    s32 flip;
    s32 left;

    if (arg2 <= -0x80) {
        arg2 = -0x80;
    } else if (arg2 >= 0x180) {
        arg2 = 0x180;
    }
    arg3 = FlipX(arg3);
    arg2 = FlipY(arg2);
    if (arg3 < -12 || arg3 > 0xFF) {
        arg3 = 0;
    }
    if (arg2 < -12 || arg2 > 0xBF) {
        arg2 = 0xBF;
    }
    if (node == 0) {
        return;
    }
    if (func_02097350(data_021046b8) != 0) {
        left = arg3 - 4;
    } else {
        left = arg3 + 4;
    }
    if (func_02097350(data_021046b8) != 0) {
        flip = 0x30000000;
    } else {
        flip = 0;
    }
    WriteAttr(node->attr, node->tile, (((left & 0x1FF) << 16) | ((arg2 & 0xFF) | 0x40000000)) | flip);
    node->x = arg3;
    node->y = arg2;
}
