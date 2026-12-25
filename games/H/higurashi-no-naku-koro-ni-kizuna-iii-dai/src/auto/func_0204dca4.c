#include "m2c.h"

typedef struct {
    M2C_UNK *unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Cf0c;

extern Cf0c data_0210cf0c;
extern M2C_UNK data_0210cf10;

void func_0204dca4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0 || arg1 == 0) {
        data_0210cf0c.unk_0C = 0;
        data_0210cf0c.unk_04 = 0;
        data_0210cf0c.unk_08 = 0;
        data_0210cf0c.unk_00 = NULL;
        return;
    }
    data_0210cf0c.unk_04 = arg0;
    data_0210cf0c.unk_08 = arg1;
    data_0210cf0c.unk_0C = arg2;
    data_0210cf0c.unk_00 = &data_0210cf10;
}
