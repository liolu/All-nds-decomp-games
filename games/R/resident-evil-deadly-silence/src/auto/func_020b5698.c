/* compiler: 1.2/b56 -flag no-opt_arithtransformation */
/* near start: 16 diffs with profile "1.2/b56" */
#include "m2c.h"

extern u16 *data_0213dab8;

typedef struct {
    u8 *unk_00;
    u8 unk_04[0x4c];
    u16 **unk_50;
    u8 unk_54[0x1f4];
    u8 unk_248;
} Obj;

s32 func_020b3a44(u8);
extern u8 data_0213daa8[];

void func_020b5698(u16 *arg0) {
    u16 **temp_r1;
    u16 *var_r5;
    u16 temp_r4;

    var_r5                           = arg0;
    ((Obj *) data_0213daa8)->unk_50  = &data_0213dab8;
    ((Obj *) data_0213daa8)->unk_248 = 0;
    goto test;
body:
    ((Obj *) data_0213daa8)->unk_00 = ((Obj *) data_0213daa8)->unk_00 + 2;
inner:
    if (func_020b3a44(*((Obj *) data_0213daa8)->unk_00) != 0) {
        goto inner;
    }
    if (((Obj *) data_0213daa8)->unk_248 != 0) {
        temp_r1                          = ((Obj *) data_0213daa8)->unk_50 - 1;
        ((Obj *) data_0213daa8)->unk_50  = temp_r1;
        ((Obj *) data_0213daa8)->unk_00  = (u8 *) *temp_r1;
        ((Obj *) data_0213daa8)->unk_248 = (u8) (((Obj *) data_0213daa8)->unk_248 - 1);
        goto inner;
    }
    var_r5 = (u16 *) ((u8 *) var_r5 + temp_r4);
test:
    ((Obj *) data_0213daa8)->unk_00 = (u8 *) var_r5;
    temp_r4                         = *var_r5;
    if (temp_r4 != 0) {
        goto body;
    }
}
