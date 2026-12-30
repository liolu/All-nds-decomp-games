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

void func_020057e0();
void func_0209a0c8();
extern const BankCounts data_020de1c0;
extern const HeapNames data_020de1cc;
extern const BankNames data_020de1dc;
extern const BankLists data_020de1f4;
extern u8 data_020e7784[];
extern u8 data_020e77b8[];
extern u8 data_020e77c0[];
extern u8 data_020e77c8[];
extern u8 data_020e77d8[];

void func_02005f64(VramSet *self) {
    HeapNames names = data_020de1cc;
    s32 i;

    func_0209a0c8(data_020e7784);
    func_0209a0c8(data_020e77b8);
    func_0209a0c8(data_020e7784);
    for (i = 0; i < 4; i++) {
        func_0209a0c8(data_020e77c0, names.v[i]);
        func_020057e0(&self->heaps[i]);
        func_0209a0c8(data_020e7784);
    }
    func_0209a0c8(data_020e7784);
    func_0209a0c8(data_020e77c8);
    func_0209a0c8(data_020e7784);
    {
        BankLists lists     = data_020de1f4;
        BankCounts counts   = data_020de1c0;
        BankNames bankNames = data_020de1dc;
        s32 j;

        func_0209a0c8(data_020e77d8);
        for (i = 0; i < counts.v[self->mode]; i++) {
            func_0209a0c8(data_020e77c0, bankNames.v[lists.v[self->mode][i]]);
            func_020057e0(&self->banks[lists.v[self->mode][i]]);
        }
        func_0209a0c8(data_020e77d8);
        for (j = 0; j < 6; j++) {
            func_0209a0c8(data_020e77c0, bankNames.v[j]);
            func_020057e0(&self->banks[j]);
        }
        func_0209a0c8(data_020e77d8);
    }
}
