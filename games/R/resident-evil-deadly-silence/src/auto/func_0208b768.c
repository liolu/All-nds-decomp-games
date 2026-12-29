/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2a5];
    u8 unk_2a5;
} Obj;

void func_0208b398(M2C_UNK);
void func_0208b3b0(M2C_UNK);
M2C_UNK func_0208b7c8(M2C_UNK);
M2C_UNK func_0208b904(M2C_UNK);

s32 func_0208b768(Obj *arg0) {
    s32 var_r4;

    var_r4        = 0;
    arg0->unk_2a5 = (u8) func_0208b904((s32) arg0);
    if (arg0->unk_2a5 != 0) {
        func_0208b3b0((s32) arg0);
        var_r4 = 1;
    } else if (func_0208b7c8((s32) arg0) != 0) {
        func_0208b398((s32) arg0);
        var_r4 = 1;
    }
    return var_r4;
}
