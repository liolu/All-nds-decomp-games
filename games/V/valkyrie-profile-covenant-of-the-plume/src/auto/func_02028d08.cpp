/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 room;
    u32 a;
    u32 b;
} Bank;

typedef struct {
    Bank bank[4];
} Banks;

typedef struct {
    void *listA;
    void *listB;
    void *pool;
    u32 total;
    u32 sizeB;
    void *buf;
    u32 bufSize;
} Mgr;

extern "C" {
extern const Banks data_020941a8;
void func_02028d08(void);
extern void *data_020af2cc;
extern void *data_020af2d0;
void func_02028854(void *);
void *func_02028860(void *, u32);
s32 func_020288ac(void *, void *, u32, u32);
void func_02028a5c(void *, void *);
}
/* The manager and its first list have the same address: two views of one symbol. */
namespace M {
    extern "C" Mgr data_020af2c8;
}
namespace L {
    extern "C" void *data_020af2c8;
}

static inline void Add(void *list, void *pool, u32 start, u32 size) {
    if (size != 0) {
        func_020288ac(list, pool, start, size);
    }
}

void func_02028d08(void) {
    Banks b = data_020941a8;
    u32 sizeA;
    u32 sizeB;
    u32 half;
    u32 n;
    u32 i;
    Bank *p;

    sizeB = M::data_020af2c8.sizeB;
    sizeA = M::data_020af2c8.total;
    sizeA -= sizeB + sizeB / 2;
    half = sizeB / 2;

    for (i = 0; i < 4; i++) {
        if (i == 0 || i == 2) {
            n = b.bank[i].room;
            if (n != 0 && sizeB != 0) {
                n = n > sizeB ? sizeB : n;
                b.bank[i].b += n;
                sizeB -= n;
                b.bank[i].room -= n;
            }
        }
    }
    b.bank[1].room -= half;
    p = b.bank;
    for (i = 0; i < 4; i++, p++) {
        n = p->room;
        if (n != 0 && sizeA != 0) {
            if (n > sizeA) {
                n = sizeA;
            }
            p->a += n;
            sizeA -= n;
            p->room -= n;
        }
    }
    func_02028854(&L::data_020af2c8);
    func_02028854(&data_020af2cc);
    M::data_020af2c8.pool = func_02028860(M::data_020af2c8.buf, M::data_020af2c8.bufSize >> 4);
    Add(&data_020af2cc, &data_020af2d0, 0, b.bank[0].b);
    Add(&L::data_020af2c8, &data_020af2d0, b.bank[0].b, b.bank[0].a);
    Add(&data_020af2cc, &data_020af2d0, 0x40000, b.bank[2].b);
    Add(&L::data_020af2c8, &data_020af2d0, b.bank[2].b + 0x40000, b.bank[2].a);
    Add(&L::data_020af2c8, &data_020af2d0, 0x60000, b.bank[3].a);
    Add(&L::data_020af2c8, &data_020af2d0, half + 0x20000, b.bank[1].a);
    func_02028a5c(&L::data_020af2c8, &data_020af2d0);
    func_02028a5c(&data_020af2cc, &data_020af2d0);
}
