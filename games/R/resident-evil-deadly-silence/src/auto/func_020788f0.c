/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211e7c4[];

typedef struct {
    u16 v[3];
} Item;

typedef struct {
    u8 unk_00[0xC8];
    u8 *data;
} Manager;

extern Manager data_0213b2b4;
void func_0207881c(Item *, void *);

void func_020788f0(s32 index, void *arg1) {
    u16 *base;
    u16 *entry;
    u8 *list;
    u16 offset;
    u16 count;
    Item *item;

    if (arg1 == NULL) {
        arg1 = data_0211e7c4;
    }
    base   = (void *) (data_0213b2b4.data + 0xF000);
    entry  = (void *) ((u8 *) base + index * 2);
    offset = ((u16 *) base)[index];
    list   = (u8 *) entry + offset;
    count  = *(u16 *) list;
    item   = (void *) (list + 2);
    while (count-- != 0) {
        func_0207881c((Item *) item, arg1);
        item = (void *) ((u8 *) item + 6);
    }
}
