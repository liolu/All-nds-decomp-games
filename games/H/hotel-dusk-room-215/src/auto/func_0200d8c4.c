#include "m2c.h"

typedef struct {
    s32 unk_00[0x44];
} Archive;

typedef struct {
    u8 unk_00[0x182];
    u8 loaded;
} Self;

typedef struct {
    s32 unk_00[13];
    s32 names[7];
} Tables;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
void func_01ff9880();
void func_01ff98f8(Archive *);
void func_02082f9c();
void func_020834fc(void *, s32, s16, s32, s32);
extern u8 data_020df1c8[];
extern u8 data_020df1d4[];
extern u8 data_020df1f4[];
extern Tables data_020ea234;
extern s32 data_020ea268[];
extern u8 data_020fe578[];

void func_0200d8c4(Self *self) {
    Archive archive;
    s32 i;

    func_01ff9878(&archive);
    func_01ff9880(&archive, data_020df1f4, data_020df1d4);
    func_02082f9c(data_020fe578, 7, 0, data_020ea234.names[0], 0, &archive);
    func_020834fc(data_020fe578, 7, 0, -1, -1);
    for (i = 1; i <= 6; i++) {
        func_02082f9c(data_020fe578, 6, (s16) i, data_020ea268[i], 0, &archive);
        func_020834fc(data_020fe578, 6, i, -1, -1);
    }
    func_02082f9c(data_020fe578, 6, 8, data_020df1c8, 0, &archive);
    func_020834fc(data_020fe578, 6, 8, -1, -1);
    func_01ff98f8(&archive);
    self->loaded = 1;
    func_01ff987c(&archive);
}
