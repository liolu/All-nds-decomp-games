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

void func_020057d0();
void func_0209bb68();
extern const BankCounts data_020dec4c;
extern const HeapNames data_020dec58;
extern const BankNames data_020dec68;
extern const BankLists data_020dec80;
extern u8 data_020e8d38[];
extern u8 data_020e8d6c[];
extern u8 data_020e8d74[];
extern u8 data_020e8d7c[];
extern u8 data_020e8d8c[];

void func_02005f54(VramSet *self) {
    HeapNames names = data_020dec58;
    s32 i;

    func_0209bb68(data_020e8d38);
    func_0209bb68(data_020e8d6c);
    func_0209bb68(data_020e8d38);
    for (i = 0; i < 4; i++) {
        func_0209bb68(data_020e8d74, names.v[i]);
        func_020057d0(&self->heaps[i]);
        func_0209bb68(data_020e8d38);
    }
    func_0209bb68(data_020e8d38);
    func_0209bb68(data_020e8d7c);
    func_0209bb68(data_020e8d38);
    {
        BankLists lists     = data_020dec80;
        BankCounts counts   = data_020dec4c;
        BankNames bankNames = data_020dec68;
        s32 j;

        func_0209bb68(data_020e8d8c);
        for (i = 0; i < counts.v[self->mode]; i++) {
            func_0209bb68(data_020e8d74, bankNames.v[lists.v[self->mode][i]]);
            func_020057d0(&self->banks[lists.v[self->mode][i]]);
        }
        func_0209bb68(data_020e8d8c);
        for (j = 0; j < 6; j++) {
            func_0209bb68(data_020e8d74, bankNames.v[j]);
            func_020057d0(&self->banks[j]);
        }
        func_0209bb68(data_020e8d8c);
    }
}
