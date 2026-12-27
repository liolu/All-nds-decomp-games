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

void func_020057f8();
void func_0209a0c0();
extern const BankCounts data_020dded4;
extern const HeapNames data_020ddee0;
extern const BankNames data_020ddef0;
extern const BankLists data_020ddf08;
extern u8 data_020e75a4[];
extern u8 data_020e75d8[];
extern u8 data_020e75e0[];
extern u8 data_020e75e8[];
extern u8 data_020e75f8[];

void func_02005f7c(VramSet *self) {
    HeapNames names = data_020ddee0;
    s32 i;

    func_0209a0c0(data_020e75a4);
    func_0209a0c0(data_020e75d8);
    func_0209a0c0(data_020e75a4);
    for (i = 0; i < 4; i++) {
        func_0209a0c0(data_020e75e0, names.v[i]);
        func_020057f8(&self->heaps[i]);
        func_0209a0c0(data_020e75a4);
    }
    func_0209a0c0(data_020e75a4);
    func_0209a0c0(data_020e75e8);
    func_0209a0c0(data_020e75a4);
    {
        BankLists lists     = data_020ddf08;
        BankCounts counts   = data_020dded4;
        BankNames bankNames = data_020ddef0;
        s32 j;

        func_0209a0c0(data_020e75f8);
        for (i = 0; i < counts.v[self->mode]; i++) {
            func_0209a0c0(data_020e75e0, bankNames.v[lists.v[self->mode][i]]);
            func_020057f8(&self->banks[lists.v[self->mode][i]]);
        }
        func_0209a0c0(data_020e75f8);
        for (j = 0; j < 6; j++) {
            func_0209a0c0(data_020e75e0, bankNames.v[j]);
            func_020057f8(&self->banks[j]);
        }
        func_0209a0c0(data_020e75f8);
    }
}
