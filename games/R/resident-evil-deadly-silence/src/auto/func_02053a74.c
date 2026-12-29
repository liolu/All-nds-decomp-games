#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe6];
    s8 unk_e6;
} Obj;

M2C_UNK func_020539bc();                            /* extern */

void func_02053a74(s32 arg0) {
    ((Obj *) &data_02144cc0)->unk_e6 = 0;
    func_020539bc(arg0);
}
