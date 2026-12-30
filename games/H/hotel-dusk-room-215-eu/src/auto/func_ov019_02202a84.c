#include "m2c.h"

typedef struct {
    u8 pad[0x1A6C];
    s32 unk_1A6C[8];
    s16 pad2;
    s16 unk_1A8E;
} Obj;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
extern u8 data_ov019_0220306c[];
extern u8 data_ov019_0220308c[];

void func_ov019_02202a84(Obj *self) {
    s32 file[68];
    s32 i;

    func_01ff9878(file);
    func_01ff9880(file, data_ov019_0220306c, data_ov019_0220308c);
    self->unk_1A8E = 0;
    for (i = 4; i <= 7; i++) {
        self->unk_1A6C[i] = 0;
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
