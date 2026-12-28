#include "m2c.h"

extern "C" {
typedef struct Node {
    void *data;
    struct Node *next;
    struct Node *prev;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    Node *cur;
} List;

struct Script;

struct Task {
    virtual ~Task();
    virtual s32 run(Script *script);
    virtual s32 isBusy();
};

struct Sprite {
    u8 unk_00[0x68];
};

struct Script {
    Sprite sprites[2][3];
    void *images[2][3];
    Task *scene;
    List pool;
    List active;
    List queue;
    u8 unk_2B0[0x33C0 - 0x2B0];
    u8 scroller[0x36CC - 0x33C0];
    s16 closeStep;
    u8 isClosing;
    u8 unk_36CF[5];
    Task *current;
};

static inline Node *List_PopHead(List *list) {
    Node *node = list->head;
    if (node == 0) {
        return 0;
    }
    if (list->cur == node) {
        list->cur = node->next;
    }
    list->head = list->head->next;
    if (list->head == 0) {
        list->tail = 0;
        list->cur  = 0;
    } else {
        list->head->prev = 0;
    }
    node->next = 0;
    node->prev = 0;
    return node;
}

static inline Node *List_PopTail(List *list) {
    Node *node = list->tail;
    if (node == 0) {
        return 0;
    }
    if (list->cur == node) {
        list->cur = node->prev;
    }
    list->tail = list->tail->prev;
    if (list->tail == 0) {
        list->head = 0;
        list->cur  = 0;
    } else {
        list->tail->next = 0;
    }
    node->next = 0;
    node->prev = 0;
    return node;
}

static inline Node *List_PopCurrent(List *list) {
    Node *node;
    if (list->cur == 0) {
        return 0;
    }
    if (list->cur == list->head) {
        return List_PopHead(list);
    }
    if (list->cur == list->tail) {
        return List_PopTail(list);
    }
    node = list->cur;
    if (list->cur->prev != 0) {
        list->cur->prev->next = list->cur->next;
    }
    if (list->cur->next != 0) {
        list->cur->next->prev = list->cur->prev;
    }
    list->cur  = list->cur->next;
    node->next = 0;
    node->prev = 0;
    return node;
}

static inline void Node_Set(Node *node, void *data) {
    node->data = data;
    node->next = 0;
    node->prev = 0;
}

static inline void List_Append(List *list, Node *node) {
    if (list->tail != 0) {
        node->prev       = list->tail;
        list->tail->next = node;
        list->tail       = node;
        return;
    }
    list->head = node;
    list->tail = node;
}

static inline void Node_Clear(Node *node) {
    node->next = 0;
    node->prev = 0;
}

static inline Node *List_Next(List *list) {
    if (list->cur == 0) {
        return 0;
    }
    list->cur = list->cur->next;
    return list->cur;
}

static inline s32 List_Count(List *list) {
    s32 n;
    s32 more;

    n         = 0;
    list->cur = list->head;
    if (list->cur != 0) {
        n++;
    }
    while (1) {
        if (list->cur == 0) {
            more = 0;
        } else {
            list->cur = list->cur->next;
            if (list->cur == 0) {
                more = 0;
            } else {
                more = 1;
            }
        }
        if (more == 0) {
            break;
        }
        n++;
    }
    list->cur = list->head;
    return n;
}

void func_02004f30(void *ptr);
s32 func_020078f0(u8 *mgr);
void func_02009d88(u8 *sound, s32 frames);
void func_0200a2f0(u8 *sound, s32 index, s32 frames, s32 archive);
void func_0200b0ac(u8 *mgr);
s32 func_0204d658(u8 *mgr, s32 index);
s32 func_0204d6a4(u8 *mgr, s32 index);
void func_0204d78c(u8 *mgr);
void func_0207eb28(u8 *cache, s32 kind);
void func_0207edc8(Sprite *sprite);
void func_0207ef2c(Sprite *sprite, s32 id);
void func_020812f0(u8 *mgr, u8 screen, s16 plane, u8 state, f32 start, u16 frames, u8 keep);
s32 func_02081550(u8 *mgr, s32 screen);
s32 func_02082c90(u8 *mgr, u8 screen);
void func_0208f960(u8 *scroller);
s32 func_0209350c(u8 *mgr);
s32 func_02093b04(u8 *mgr);
void func_02094978(u8 *mgr);
s32 func_02094b30(u8 *mgr);
s32 func_02096aac(Task *scene);
void func_0209faec(Script *self);
void func_020a5be4(void);
extern u8 data_020fd82c[];
extern u8 data_020fd898[];
extern u8 data_020fda08[];
extern u8 data_020fdc60[];
extern u8 data_020ff87c[];
extern u8 data_0210bc08[];
extern u8 data_0210fdf0[];
extern u8 data_0211000c[];
extern u8 data_0211003c[];

static inline s32 Clamp(s32 value, s32 low, s32 high) {
    if (value > high) {
        return high;
    }
    if (value < low) {
        return low;
    }
    return value;
}

s32 func_020a1a5c(Script *self) {
    s32 count;
    if (self->isClosing != 0) {
        switch (self->closeStep) {
            case 0:
                self->current = 0;
                func_0209faec(self);
                func_0207eb28(data_020fd898, 5);
                for (s32 i = 0; i < 2; i++) {
                    for (int j = 0; j < 3; j++) {
                        func_0207ef2c(&self->sprites[i][j], 0);
                        func_0207edc8(&self->sprites[i][j]);
                        if (self->images[i][j] != 0) {
                            func_02004f30(self->images[i][j]);
                        }
                        self->images[i][j] = 0;
                    }
                }
                for (s32 i = 0; i < 2; i++) {
                    func_020812f0(data_0210bc08, i, 0x3F, 2, Clamp(func_02082c90(data_0210bc08, i), -16, 16), 10, 0);
                }
                func_02009d88(data_020fdc60, 10);
                func_0200a2f0(data_020fdc60, -1, 10, 8);
                func_0200b0ac(data_020fd82c);
                self->closeStep++;
                break;
            case 1:
                if (func_0204d6a4(data_020ff87c, 0) == 1 && func_0204d658(data_020ff87c, 0) != 0) {
                    break;
                }
                if (func_0204d6a4(data_020ff87c, 1) == 1 && func_0204d658(data_020ff87c, 1) != 0) {
                    break;
                }
                if (func_02081550(data_0210bc08, 0) == 0) {
                    break;
                }
                *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & ~3) | 2;
                *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & ~3) | 3;
                *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & ~3) | 2;
                *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 3;
                if (func_020078f0(data_020fda08) != 0) {
                    func_020a5be4();
                } else {
                    func_02094978(data_0211003c);
                }
                self->closeStep++;
                break;
            case 2:
                if (func_0209350c(data_0210fdf0) == 0 && func_02093b04(data_0211000c) == 0 &&
                    func_02094b30(data_0211003c) == 0) {
                    self->closeStep = 0;
                    self->isClosing = 0;
                    return 0;
                }
                break;
        }
        func_0204d78c(data_020ff87c);
        return 1;
    }
    func_0204d78c(data_020ff87c);
    func_0208f960(self->scroller);
    self->active.cur = self->active.head;
    while (1) {
        Node *node = self->active.cur != 0 ? self->active.cur : 0;
        if (node == 0) {
            break;
        }
        self->current = (Task *) node->data;
        if (((Task *) node->data)->run(self) == 0) {
            node = List_PopCurrent(&self->active);
            delete(Task *) node->data;
            Node_Set(node, 0);
            List_Append(&self->pool, node);
            self->current = 0;
        } else {
            List_Next(&self->active);
        }
    }
    if (self->scene != 0 && self->scene->isBusy() == 0 && func_02096aac(self->scene) == 0) {
        delete self->scene;
        self->scene = 0;
    }
    count = List_Count(&self->active);
    if (count > 0) {
        return 1;
    }
    s32 empty       = 1;
    self->queue.cur = self->queue.head;
    if ((self->queue.cur != 0 ? self->queue.cur : 0) != 0) {
        Node *node = List_PopHead(&self->queue);

        if (node != 0) {
            empty = 0;
        }
        Node_Clear(node);
        List_Append(&self->active, node);
    }
    return empty == 0 ? 1 : 0;
}
}
