/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
} Obj;

s32 func_02077000(s32, M2C_UNK, s16);               /* extern */
s32 func_02077414(M2C_UNK);                         /* extern */

void func_020a0518(Obj *arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3) {
    arg0->unk_00 = func_02077000(func_02077414(arg1), arg2, arg3);
    arg0->unk_04 = arg3;
}
