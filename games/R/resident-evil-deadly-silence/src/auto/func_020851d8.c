/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 v[0x10];
} Order;

typedef struct {
    u8 pad0[9];
    u8 type;
} Entity;

typedef struct {
    Entity *entity;
    u8 pad4[0x1E4];
} Slot;

typedef struct {
    u8 pad0[2];
    u16 mask;
    u8 pad4[2];
    u8 unk6;
    u8 pad7[9];
} Item;

typedef struct {
    u8 pad0[0xDC];
    Item *items;
    u8 padE0[6];
    u8 count;
    u8 padE7[0x35];
    s8 unk11C[0x14];
    Slot slots[0x10];
} Obj;

extern const Order data_0212e38c;

u32 func_02087f48(void);
s32 func_020846d4(Slot *, u8);

u8 func_020851d8(Obj *arg0, u8 arg1) {
    Order order = data_0212e38c;
    u8 best;
    u8 i;
    u8 j;
    u8 tmp;

    best = 0xFF;
    for (i = 0; i < 0x10; i++) {
        tmp        = order.v[i];
        j          = func_02087f48() & 0xF;
        order.v[i] = order.v[j];
        order.v[j] = tmp;
    }
    for (i = 0; i < 0x10; i++) {
        if (arg0->count <= order.v[i]) {
            continue;
        }
        if (arg0->items[order.v[i]].mask != 0 && !((arg0->items[order.v[i]].mask >> arg0->slots[arg1].entity->type) & 1)) {
            continue;
        }
        if (func_020846d4(&arg0->slots[arg1], arg0->items[order.v[i]].unk6) != 0) {
            return order.v[i];
        }
        if (best == 0xFF || arg0->unk11C[arg0->items[best].unk6] > arg0->unk11C[arg0->items[order.v[i]].unk6]) {
            best = order.v[i];
        }
    }
    if (best >= 0x10) {
        best = 0;
    }
    return best;
}
