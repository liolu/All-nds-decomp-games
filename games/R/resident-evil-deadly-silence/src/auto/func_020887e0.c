#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x29];
    u8 unk_29;
    u8 unk_2a;
    u8 unk_2b;
} Obj;

void func_020887e0(u8 *arg0, u8 *arg1, u8 *arg2) {
    *arg0 = ((Obj *) &data_021375ac)->unk_29;
    *arg1 = ((Obj *) &data_021375ac)->unk_2a;
    *arg2 = ((Obj *) &data_021375ac)->unk_2b;
}
