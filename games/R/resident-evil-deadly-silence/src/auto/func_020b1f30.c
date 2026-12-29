#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    M2C_UNK *unk_04;
} Obj;

u8 func_020b1f30(Unk1 *arg0, Obj *arg1) {
    arg1->unk_04 = &data_02144c04;
    return ((s8 *) &data_0212255c)[arg0->unk_01];
}
