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
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    u8 unk_0E;
    u8 unk_0F;
} Row;

typedef struct {
    s16 x;
    s16 y;
    s32 tiles;
    s8 room;
    u8 unk_09[3];
} Glyph;

typedef struct {
    s32 unk_00;
    s32 font;
    u8 unk_08[0x42];
    u8 colors[2];
    u8 unk_4C;
    u8 unk_4D;
    u8 unk_4E[2];
    Node nodes[2][128];
    List freeList[2];
    List lists[2][48];
    Row rows[2][48];
    Glyph glyphs[2][48];
    s16 count;
} Mgr;

s32 func_0208b94c(Mgr *self, s16 lead, s16 trail);
s32 func_0208b9a4(Mgr *self, s16 ch);
s32 func_0208bb28(Mgr *self, void *str, s16 *length);
void func_ov000_01ffa744(s32 tiles, s32 glyph, s32 color);
void func_0208b9bc(Mgr *self, Node *node, s16 x, s32 y);

static inline Node *ListGet(List *list) {
    return list->cur != 0 ? list->cur : 0;
}

/* draws one character (KS X 1001 lead byte in the high byte) and moves the pen */
void func_0208b0f8(Mgr *self, s32 screen, s32 kind, s32 code) {
    u16 ch     = 0;
    s16 size   = 0;
    u16 dx     = 0;
    u16 trail  = 0;
    s32 offset = 0;
    u16 x      = self->rows[screen][kind].x0;
    u16 y      = self->rows[screen][kind].y0;
    s32 done   = 0;
    Node *node;

    ch = (code >> 8) & 0xFF;
    if (ch & 0x80) {
        trail = code & 0xFF;
    }
    if (ch <= 0x20 || ch == 0xD) {
        done = 1;
        if (ch == 0xA) {
            y += 12;
            y += self->rows[(int) screen][kind].unk_0F;
            dx     = 0;
            offset = 0;
            x      = self->rows[(int) screen][(int) kind].x1;
        } else {
            dx += func_0208bb28(self, &ch, &size);
        }
    } else if (!(ch & 0x80)) {
        offset = func_0208b9a4(self, ch);
    } else {
        offset = func_0208b94c(self, ch, trail);
    }
    if (done == 0) {
        node = ListGet(&self->lists[screen][kind]);
        if (node == 0) {
            return;
        }
        func_ov000_01ffa744(node->tiles, self->font + offset, self->colors[screen]);
        func_0208b9bc(self, node, x + dx, y);
        if (self->lists[screen][kind].cur != 0) {
            self->lists[(int) screen][(int) kind].cur = self->lists[screen][kind].cur->next;
        }
        if (ch & 0x80) {
            u32 pair = ((ch << 8) & 0xFF00) | (trail & 0xFF);
            s16 length;

            if (pair < 0x8BB4) {
                dx += 12;
            } else {
                pair = ((trail << 8) & 0xFF00) | (ch & 0xFF);
                dx += func_0208bb28(self, &pair, &length);
            }
            dx += self->rows[screen][kind].unk_0E;
            self->count++;
        } else {
            dx += func_0208bb28(self, &ch, &size);
            dx += self->rows[screen][kind].unk_0E;
            self->count++;
        }
    }
    self->rows[screen][kind].x0 = x + dx;
    self->rows[screen][kind].y0 = y;
}
