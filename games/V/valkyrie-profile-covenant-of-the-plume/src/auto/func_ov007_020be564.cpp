/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov007_020be564 */
#include "m2c.h"

struct Obj1C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(int);
};

struct Obj20 {
    virtual ~Obj20();
};

struct Queue {
    virtual void v0(int);
    int unk_04;
    u32 unk_08;
    u32 unk_0C;
};

extern "C" {
void func_0204f954(void *);
void func_020524b8(void *, int);
void func_0205249c(void *, void *, int);
void func_02066d50(int, int);
void func_020668ac(int);
void func_02067484(int);
void func_0205161c(void *);
void func_02066490(void *);
extern Queue data_020b8274;
extern void *data_020b8b94;
extern void *data_020b8b98;
extern int data_020bd664;
}

typedef struct {
    u8 pad_00[0x10];
    int unk_10;
    int unk_14;
    int unk_18;
    Obj1C *unk_1C;
    Obj20 *unk_20;
    Obj1C *unk_24;
} Self;

typedef struct {
    u8 pad_00[0x9FB];
    u8 unk_9FB;
    u8 pad_9FC[0xA48 - 0x9FC];
    int unk_A48;
    int unk_A4C;
    u8 *unk_A50;
    u8 *unk_A54;
    int unk_A58;
    u8 pad_A5C[0xA64 - 0xA5C];
    int unk_A64;
    int unk_A68;
} Work;

extern "C" Work data_020bcc00;

static inline void SetState(int state) {
    int *next             = &data_020bcc00.unk_A64;
    data_020bcc00.unk_A68 = *next;
    *next                 = state;
}
static inline int Space(Queue *q) {
    if (q->unk_08 > q->unk_0C) {
        return q->unk_08 - q->unk_0C - 1;
    }
    return q->unk_08 + 0x100 - q->unk_0C;
}

extern "C" void func_ov007_020be564(Self *self) {
    data_020bcc00.unk_A50[0x15] = 1;
    if (self->unk_24 != 0) {
        func_0204f954(self->unk_24);
        self->unk_24->v7(0);
        self->unk_24 = 0;
    }
    func_020524b8(data_020b8b98, 2);
    u8 *p = data_020bcc00.unk_A54;
    if (p != 0) {
        p += 0x18;
    }
    func_0205249c(data_020b8b98, p, 5);
    if (data_020bcc00.unk_A68 == 0) {
        SetState(0);
    } else if (self->unk_18 == 0) {
        SetState(6);
        data_020bcc00.unk_9FB = 1;
    } else {
        SetState(3);
    }
    if (self->unk_1C != 0) {
        self->unk_1C->v7(0);
        self->unk_1C = 0;
    }
    if (self->unk_20 != 0) {
        delete self->unk_20;
        self->unk_20 = 0;
    }
    Queue *q = &data_020b8274;
    while (Space(q) > 0) {
        q->v0(0);
    }
    func_02066d50(data_020bcc00.unk_A48, self->unk_10);
    func_020668ac(data_020bcc00.unk_A58);
    func_02067484(0);
    func_0205161c(data_020b8b94);
    func_02066490(self);
}
