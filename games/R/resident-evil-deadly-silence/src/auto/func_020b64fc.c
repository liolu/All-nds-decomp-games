#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1e];
    u16 unk_1e;
} Obj;

void func_020b64fc(s32 arg0) {
    *((u8 *) ((s8 *) &data_0213af8c + (arg0 * 4))) = 0;
    ((Obj *) &data_0213af7c)->unk_1e               = (u16) (((Obj *) &data_0213af7c)->unk_1e & ~(1 << (arg0 + 3)));
}
