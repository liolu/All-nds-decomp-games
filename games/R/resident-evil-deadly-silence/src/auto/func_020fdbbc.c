/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

s32 func_020fdbbc(Obj *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;

    temp_r1 = arg0->unk_0c;
    temp_r2 = arg0->unk_08;
    if (temp_r2 >= temp_r1) {
        return arg0->unk_04;
    }
    temp_r4 = arg0->unk_00;
    return temp_r4 + _s32_div_f(temp_r2 * (arg0->unk_04 - temp_r4), temp_r1);
}
