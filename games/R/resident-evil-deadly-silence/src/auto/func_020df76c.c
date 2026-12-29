/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x24];
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Obj;

M2C_UNK func_020dbcf0(M2C_UNK);
M2C_UNK func_020dbcf8(M2C_UNK);
M2C_UNK func_020dbfa0(M2C_UNK);

void func_020df76c(Obj *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;

    temp_r7 = arg0->unk_04;
    temp_r6 = func_020dbfa0(temp_r7);
    temp_r4 = func_020dbcf8(temp_r7);
    var_r0  = func_020dbcf0(temp_r7);
    temp_r1 = temp_r6 - arg0->unk_34;
    if (var_r0 >= temp_r1) {
        var_r0 = temp_r1;
    }
    arg0->unk_2c = (s32) (arg0->unk_2c + var_r0);
    arg0->unk_30 = (s32) (arg0->unk_30 + temp_r4);
    arg0->unk_34 = (s32) (arg0->unk_34 + var_r0);
}
