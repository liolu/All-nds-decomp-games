#include "m2c.h"

typedef struct {
    s32 first;
    s32 size;
} Heap;

typedef struct {
    Heap heaps[4];
    Heap banks[6];
    s32 mode;
    u8 slotsA[16];
    u8 slotsB[16];
} VramSet;

typedef struct {
    s32 v[4];
} HeapNames;

typedef struct {
    s32 v[3][4];
} BankLists;

typedef struct {
    s32 v[3];
} BankCounts;

typedef struct {
    s32 v[6];
} BankNames;

void func_0200588c();
void func_0209bc04();
extern const BankCounts data_020e0978;
extern const HeapNames data_020e0984;
extern const BankNames data_020e0994;
extern const BankLists data_020e09ac;
extern u8 data_020ea2c4[];
extern u8 data_020ea2f8[];
extern u8 data_020ea300[];
extern u8 data_020ea308[];
extern u8 data_020ea318[];

void func_02006010(VramSet *self) {
    HeapNames names = data_020e0984;
    s32 i;

    func_0209bc04(data_020ea2c4);
    func_0209bc04(data_020ea2f8);
    func_0209bc04(data_020ea2c4);
    for (i = 0; i < 4; i++) {
        func_0209bc04(data_020ea300, names.v[i]);
        func_0200588c(&self->heaps[i]);
        func_0209bc04(data_020ea2c4);
    }
    func_0209bc04(data_020ea2c4);
    func_0209bc04(data_020ea308);
    func_0209bc04(data_020ea2c4);
    {
        BankLists lists     = data_020e09ac;
        BankCounts counts   = data_020e0978;
        BankNames bankNames = data_020e0994;
        s32 j;

        func_0209bc04(data_020ea318);
        for (i = 0; i < counts.v[self->mode]; i++) {
            func_0209bc04(data_020ea300, bankNames.v[lists.v[self->mode][i]]);
            func_0200588c(&self->banks[lists.v[self->mode][i]]);
        }
        func_0209bc04(data_020ea318);
        for (j = 0; j < 6; j++) {
            func_0209bc04(data_020ea300, bankNames.v[j]);
            func_0200588c(&self->banks[j]);
        }
        func_0209bc04(data_020ea318);
    }
}
