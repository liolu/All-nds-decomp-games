/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc8];
    s32 unk_c8;
} Obj;

M2C_UNK func_02091c78(M2C_UNK);
void func_0210626c(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020af780(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02091c78(arg0);
    func_0210626c(((Obj *) &data_0213b2b4)->unk_c8, arg1, temp_r0);
    return temp_r0;
}
