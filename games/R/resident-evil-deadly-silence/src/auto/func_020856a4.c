#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x28];
    M2C_UNK *unk_2c;
} Obj;

extern M2C_UNK func_0207d850;
extern M2C_UNK func_0207e58c;
extern M2C_UNK func_0207f5c8;
extern M2C_UNK func_02080784;
extern M2C_UNK func_02082000;
extern M2C_UNK func_020838ec;

void func_020856a4(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0->unk_00, u8 *, 9);
    switch (temp_r1) {
        case 0:
        case 5:
        case 6:
        case 7:
            arg0->unk_2c = &func_0207d850;
            return;
        case 1:
            arg0->unk_2c = &func_0207e58c;
            return;
        case 2:
            arg0->unk_2c = &func_0207f5c8;
            return;
        case 3:
            arg0->unk_2c = &func_02080784;
            return;
        case 4:
            arg0->unk_2c = &func_02082000;
            return;
        default:
            arg0->unk_2c = &func_020838ec;
            return;
    }
}
