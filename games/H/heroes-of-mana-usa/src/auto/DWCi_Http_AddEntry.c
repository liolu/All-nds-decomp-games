/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 *a;
    u8 *b;
} Pair;
typedef struct {
    Pair *items;
    s32 cap;
    s32 n;
} List;
typedef struct {
    u8 pad[0x1010];
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *, s32);
} Heap;
s32 strlen(u8 *);
void strcpy(u8 *, u8 *);
extern u8 kDwcAllocResultEntryILabel;
extern u8 kDwcAllocResultEntryIValue;
extern u8 data_ov123_020dc1ec;
extern u8 data_ov123_020dc208;

s32 DWCi_Http_AddEntry(Heap *h, List *l, u8 *s1, u8 *s2) {
    void *(*al)(void *, s32);
    void (*fr)(void *, void *, s32);

    al = h->alloc;
    fr = h->free;
    if (l->n > l->cap) {
        return 0;
    }
    l->items[l->n].a = al(&kDwcAllocResultEntryILabel, strlen(s1) + 1);
    if (l->items[l->n].a != 0) {
        l->items[l->n].b = al(&kDwcAllocResultEntryIValue, strlen(s2) + 1);
        if (l->items[l->n].b != 0) {
            strcpy(l->items[l->n].a, s1);
            strcpy(l->items[l->n].b, s2);
            l->n += 1;
            return 1;
        }
    }
    if (l->items[l->n].a != 0) {
        fr(&data_ov123_020dc1ec, l->items[l->n].a, 0);
        l->items[l->n].a = 0;
    }
    if (l->items[l->n].b != 0) {
        fr(&data_ov123_020dc208, l->items[l->n].b, 0);
        l->items[l->n].b = 0;
    }
    return 0;
}
