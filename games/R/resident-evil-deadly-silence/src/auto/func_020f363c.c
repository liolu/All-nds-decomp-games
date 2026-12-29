/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Bank {
    u32 size;
    u32 mainSize;
    u32 subSize;
} Bank;

typedef struct BankTable {
    Bank b[4];
} BankTable;

typedef struct VramMgr {
    s32 mainList;
    s32 subList;
    s32 pool;
    u32 total;
    u32 sub;
    s32 work;
    u32 workSize;
} VramMgr;

extern const BankTable data_021368dc;
extern VramMgr data_02154374;
void func_020f3630(s32 *list);
s32 func_020f35e0(s32 work, u32 n);
void func_020f356c(s32 *list, s32 *pool, u32 offset, u32 size);

void func_020f363c(void) {
    BankTable t  = data_021368dc;
    u32 rest     = data_02154374.sub;
    u32 half     = rest / 2;
    u32 mainRest = data_02154374.total - (rest + rest / 2);
    u32 i;
    u32 n;
    u32 offset;

    for (i = 0; i < 4; i++) {
        if ((i == 0 || i == 2) && t.b[i].size != 0 && rest != 0) {
            n = t.b[i].size;
            if (n > rest) {
                n = rest;
            }
            t.b[i].subSize += n;
            t.b[i].size -= n;
            rest -= n;
        }
    }
    t.b[1].size -= half;
    for (i = 0; i < 4; i++) {
        if (t.b[i].size != 0 && mainRest != 0) {
            n = t.b[i].size;
            if (n > mainRest) {
                n = mainRest;
            }
            t.b[i].mainSize += n;
            t.b[i].size -= n;
            mainRest -= n;
        }
    }
    func_020f3630(&data_02154374.mainList);
    func_020f3630(&data_02154374.subList);
    data_02154374.pool = func_020f35e0(data_02154374.work, data_02154374.workSize >> 4);
    if (t.b[0].subSize != 0) {
        func_020f356c(&data_02154374.subList, &data_02154374.pool, 0, t.b[0].subSize);
    }
    n      = t.b[0].mainSize;
    offset = t.b[0].subSize;
    if (n != 0) {
        func_020f356c(&data_02154374.mainList, &data_02154374.pool, offset, n);
    }
    if (t.b[2].subSize != 0) {
        func_020f356c(&data_02154374.subList, &data_02154374.pool, 0x40000, t.b[2].subSize);
    }
    n      = t.b[2].mainSize;
    offset = t.b[2].subSize + 0x40000;
    if (n != 0) {
        func_020f356c(&data_02154374.mainList, &data_02154374.pool, offset, n);
    }
    if (t.b[3].mainSize != 0) {
        func_020f356c(&data_02154374.mainList, &data_02154374.pool, 0x60000, t.b[3].mainSize);
    }
    if (t.b[1].mainSize != 0) {
        func_020f356c(&data_02154374.mainList, &data_02154374.pool, half + 0x20000, t.b[1].mainSize);
    }
}
