#include "m2c.h"

enum Flag {
    NO,
    YES
};
struct Attr {
    s32 w0;
    u16 w1;
};

struct Node {
    Attr *attr;
    s32 tile;
    s32 tiles;
    s16 x;
    s16 y;
    u8 lead;
    u8 trail;
    u8 end;
    u8 unk_13;
    Node *next;
    Node *prev;
};

struct List {
    Node *head;
    Node *tail;
    Node *cur;

    bool Empty() {
        return head == 0;
    }
    bool First() {
        cur = head;
        return cur ? true : false;
    }
    Node *Get() {
        return cur != 0 ? cur : 0;
    }
    int Next() {
        if (cur == 0) {
            return 0;
        }
        cur = cur->next;
        return cur != 0;
    }
    Node *Pop() {
        Node *node = head;

        if (node == 0) {
            return 0;
        }
        if (cur == node) {
            cur = node->next;
        }
        head = head->next;
        if (head == 0) {
            tail = 0;
            cur  = 0;
        } else {
            head->prev = 0;
        }
        node->next = 0;
        node->prev = 0;
        return node;
    }
    void Push(Node *node) {
        node->next = 0;
        node->prev = 0;
        if (tail == 0) {
            head = node;
            tail = node;
        } else {
            node->prev = tail;
            tail->next = node;
            tail       = node;
        }
    }
};

struct Row {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    u8 unk_0E;
    u8 unk_0F;
};

struct Glyph {
    s16 x;
    s16 y;
    s32 tiles;
    s8 room;
    u8 unk_09[3];
};

struct Mgr {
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
    u8 unk_2B68[4];
    s32 used[2];
};

extern "C" {
s32 func_0208c870(Mgr *self, s32 ch);
s32 func_020cfab8(s32);
void func_ov000_01ffa680(s32 tiles, s32 glyph, s32 color, s32 shift);
void func_ov000_01ffa74c(s32 tiles, s32 glyph, s32 color);
void func_0208be54(Mgr *self, Node *node, s16 x, s32 y);

void func_0208c36c(Mgr *self, s32 screen, s32 kind, s32 code) {
    s16 step;
    s32 offset;
    u16 x;
    s32 room;
    u16 dx;
    u16 y;
    Glyph *glyph;
    u32 ch;
    s32 done;

    ch     = (code >> 8) & 0xFF;
    x      = self->rows[screen][kind].x0;
    y      = self->rows[screen][kind].y0;
    glyph  = &self->glyphs[screen][kind];
    dx     = 0;
    offset = 0;
    done   = 0;
    room   = glyph->room;

    if (ch <= 0x20 || ch == 0xD) {
        done = 1;
        if (ch == 0xA) {
            step = self->rows[(int) screen][kind].unk_0F;
            y += 12;
            y            = step + y;
            x            = self->rows[(int) screen][(int) kind].x1;
            glyph->tiles = 0;
            dx           = 0;
            glyph->room  = 0;
            offset       = 0;
        } else {
            dx += 6;
            glyph->tiles = 0;
            glyph->room  = 0;
        }
    } else {
        offset = (ch - 0x20) * 0x20;
    }
    if (done == 0) {
        if (room < 0 || func_0208c870(self, (u8) ch) > 8) {
            glyph->tiles = 0;
        }
        s32 tiles = glyph->tiles;
        if (tiles != 0 && y == glyph->y && func_020cfab8(x + dx - glyph->x) <= 8) {
            Node *last;

            func_ov000_01ffa680(tiles, self->font + offset, self->colors[screen], room);
            last = self->lists[screen][kind].Get();
            if (last != 0) {
                func_0208be54(self, last, x + dx, y);
            }
            glyph->tiles = 0;
        } else {
            Node *node = self->lists[screen][kind].Get();

            if (node == 0) {
                return;
            }
            func_ov000_01ffa74c(node->tiles, self->font + offset, self->colors[screen]);
            func_0208be54(self, node, x + dx, y);
            if (self->lists[screen][kind].cur != 0) {
                self->lists[(int) screen][(int) kind].cur = self->lists[screen][kind].cur->next;
            }
            glyph->tiles = node->tiles;
            glyph->x     = x + dx;
            glyph->y     = y;
        }
        step = func_0208c870(self, ch);

        dx += step;
        dx += self->rows[screen][kind].unk_0E;
        glyph->room = 8 - step;
    }
    self->rows[screen][kind].x0 = x + dx;
    self->rows[screen][kind].y0 = y;
}
}
