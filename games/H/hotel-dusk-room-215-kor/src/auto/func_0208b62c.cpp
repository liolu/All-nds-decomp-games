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
    Node *Get() {
        return cur != 0 ? cur : 0;
    }
    Node *Pop() {
        if (head == 0) {
            return 0;
        }
        Node *node = head;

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
        if (tail != 0) {
            node->prev = tail;
            tail->next = node;
            tail       = node;
        } else {
            head = node;
            tail = node;
        }
    }
};

struct Row {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    u8 unk_0E;
    u8 unk_0F;
};

struct Glyph {
    s16 x;
    s16 y;
    s32 tiles;
    u8 unk_08;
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
s32 func_0208b94c(Mgr *self, s16 lead, s16 trail);
s32 func_0208b9a4(Mgr *self, s16 ch);
s32 func_0208bb28(Mgr *self, const u8 *str, s16 *length);
void func_ov000_01ffa744(s32 tiles, s32 glyph, u8 color);
void func_0208b9bc(Mgr *self, Node *node, s32 x, s32 y);

/* writes a string with one tile group per character */
s32 func_0208b62c(Mgr *self, u8 *text, int screen, s32 x, s16 y) {
    s32 code;
    u16 ch;
    u16 trail;
    s16 dx     = 0;
    s32 kind   = 0;
    s32 dy     = 0;
    bool found = NO;
    s32 i;

    for (i = 0; i < 48; i++) {
        if (self->lists[screen][i].Empty()) {
            found = YES;
            kind  = i;
            break;
        }
    }
    if (!found) {
        return -1;
    }
    while (*text != 0) {
        bool done = NO;

        ch    = *text;
        trail = text[1];
        if (ch <= 0x20) {
            done = YES;
            dx += 6;
            text++;
        } else if (ch == '@') {
            done = YES;
            dx   = 0;
            dy += 14;
            text++;
        } else if (ch & 0x80) {
            code = func_0208b94c(self, ch, trail);
        } else {
            code = func_0208b9a4(self, ch);
        }
        if (!done) {
            Node *node = self->freeList[screen].Pop();

            if (node != 0) {
                if (ch & 0x80) {
                    node->lead  = text[0];
                    node->trail = text[1];
                    node->end   = 0;
                } else {
                    node->lead  = *text;
                    node->trail = 0;
                }
            }
            if (node != 0) {
                func_ov000_01ffa744(node->tiles, self->font + code, self->colors[screen]);
                self->used[screen] += 0x80;
                func_0208b9bc(self, node, (s16) (x + dx), y + dy);
                self->lists[screen][kind].Push(node);
            } else {
                return -1;
            }
            if (ch & 0x80) {
                u32 pair = ((ch << 8) & 0xFF00) | (trail & 0xFF);
                s16 size;

                if (pair < 0x8BB4) {
                    dx += 12;
                } else {
                    dx += func_0208bb28(self, text, &size);
                }
                text += 2;
            } else {
                s16 size;
                s16 width = func_0208bb28(self, (u8 *) &ch, &size);

                dx += width;
                text++;
            }
        }
    }
    return kind;
}
}
