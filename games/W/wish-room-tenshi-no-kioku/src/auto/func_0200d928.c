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
void func_020833ec();
void func_0208394c(void *, s32, s16, s32, s32);
extern u8 data_020df568[];
extern u8 data_020df588[];
extern Tables data_020ea414;
extern s32 data_020ea448[];
extern u8 data_020fea78[];

void func_0200d928(Self *self) {
    Archive archive;
    s32 i;

    func_01ff9878(&archive);
    func_01ff9880(&archive, data_020df588, data_020df568);
    func_020833ec(data_020fea78, 7, 0, data_020ea414.names[0], 0, &archive);
    func_0208394c(data_020fea78, 7, 0, -1, -1);
    for (i = 1; i <= 6; i++) {
        func_020833ec(data_020fea78, 6, (s16) i, data_020ea448[i], 0, &archive);
        func_0208394c(data_020fea78, 6, i, -1, -1);
    }
    func_01ff98f8(&archive);
    self->loaded = 1;
    func_01ff987c(&archive);
}
