#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020d1f7c(s32 arg0) {
    s16 var_r1;

    switch (arg0) {                                 /* irregular */
        case 1:
            var_r1 = 0xD0;
            break;
        case 2:
            var_r1 = 0xD7;
            break;
        default:
        case 0:
            var_r1 = 0;
            break;
    }
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s16 *, 0xF0) = var_r1;
}
