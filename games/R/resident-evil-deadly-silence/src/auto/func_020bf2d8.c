/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u8 unk_20;
    u8 unk_21[0x2b];
    void *unk_4c;
} Obj;

void func_020bf2d8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == arg0) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x17) = -1;
        return;
    }
    if (arg2 != arg0) {
        return;
    }
    if (((Obj *) &data_0213b890)->unk_20 != 2) {
        M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0x18) = -1;
    }
}
