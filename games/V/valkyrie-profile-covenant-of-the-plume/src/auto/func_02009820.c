/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Owner Owner;
typedef struct Task Task;

struct Task {
    /* 0x00 */ Task *prev;
    /* 0x04 */ Task *next;
    /* 0x08 */ Owner *owner;
    /* 0x0C */ volatile u32 flags;
    /* 0x10 */ s32 kind;
    /* 0x14 */ s32 result;
    /* 0x18 */ s32 queue[2];
};

typedef struct {
    Task *prev;
    Task *next;
} Link;

struct Owner {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ volatile u32 flags;
    /* 0x20 */ Link head;
    /* 0x28 */ u8 unk_28[0x2C];
    /* 0x54 */ void (*callback)(Task *, s32);
    /* 0x58 */ u32 mask;
};

s32 func_02006a40(void);
void func_02006a54(s32);
void func_020088fc(Task *, s32);
void func_02009748(Task *);
void func_020052d8(void *);
s32 func_020097dc(Task *);

static inline int Owner_IsBusy(Owner *o) {
    return (o->flags & 0x10) ? 1 : 0;
}

static inline int Task_IsSync(Task *t) {
    return (t->flags & 4) ? 1 : 0;
}

static inline void Task_Unlink(Task *t) {
    Task *next = t->next;
    Task *prev = t->prev;
    if (prev != 0) {
        prev->next = next;
    }
    if (next != 0) {
        next->prev = prev;
    }
}

static inline void Task_Move(Link *tail, Task *t) {
    Task *n;
    Task_Unlink(t);
    while ((n = tail->next) != 0) {
        tail = (Link *) n;
    }
    tail->next = t;
    t->prev    = (Task *) tail;
    t->next    = 0;
}

s32 func_02009820(Task *self, s32 kind) {
    Owner *owner = self->owner;
    s32 irq;
    u32 bit;
    Link *tail;

    bit          = 1 << kind;
    self->kind   = kind;
    self->result = 2;
    self->flags |= 1;
    irq = func_02006a40();
    if (owner->flags & 0x80) {
        func_020088fc(self, 3);
        func_02006a54(irq);
        return 0;
    }
    if (bit & 0x1FC) {
        self->flags |= 4;
    }
    Task_Move(&owner->head, self);
    if (!((owner->flags & 8) ? 1 : 0) && !Owner_IsBusy(owner)) {
        owner->flags |= 0x10;
        func_02006a54(irq);
        if (owner->mask & 0x200) {
            owner->callback(self, 9);
        }
        irq = func_02006a40();
        self->flags |= 0x40;
        if (!Task_IsSync(self)) {
            func_02006a54(irq);
            func_02009748(self);
            return 1;
        }
        func_02006a54(irq);
    } else {
        if (!Task_IsSync(self)) {
            func_02006a54(irq);
            return 1;
        }
        do {
            func_020052d8(self->queue);
        } while (!(self->flags & 0x40));
        func_02006a54(irq);
    }
    return func_020097dc(self);
}
