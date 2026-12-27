/* compiler: 2.0/sp1p5  */
/* func_02000fac from harvest-moon-ds/src/auto/func_02000fac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef struct Blk_02000fac {
    s32 size;
    struct Blk_02000fac *next;
} Blk_02000fac;
typedef struct {
    s32 unk0;
    s32 unk4;
    Blk_02000fac *free;
} Heap_02000fac;
extern void func_0203bfbc(Blk_02000fac *prev, Blk_02000fac *b);
Blk_02000fac *func_0203bfd0(Heap_02000fac *h, Blk_02000fac *blk) {
    Blk_02000fac *prev = ((void *) 0);
    Blk_02000fac *end  = (Blk_02000fac *) ((s8 *) blk + blk->size);
    Blk_02000fac *b;
    Blk_02000fac *c;
    for (b = h->free; b != ((void *) 0); b = b->next) {
        if (b == end) {
            if (prev == ((void *) 0)) {
                h->free = b->next;
            } else {
                func_0203bfbc(prev, b);
            }
            b->next = ((void *) 0);
            blk->size += b->size;
            break;
        }
        prev = b;
    }
    for (c = h->free; c != ((void *) 0); c = c->next) {
        if ((Blk_02000fac *) ((s8 *) c + c->size) == blk) {
            c->size += blk->size;
            return ((void *) 0);
        }
    }
    return blk;
}
