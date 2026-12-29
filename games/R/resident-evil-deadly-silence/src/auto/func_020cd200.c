#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void func_020cd200(s8 *arg0) {
    s8 temp_r2;
    u8 temp_r1;

    temp_r2 = *arg0;
    temp_r1 = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, u8 *, 0x12);
    if ((s32) temp_r2 >= (s32) temp_r1) {
        *arg0 = temp_r2 - temp_r1;
        return;
    }
    if ((s32) temp_r2 < 0) {
        *arg0 = temp_r1 + temp_r2;
    }
}
