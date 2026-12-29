/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;

M2C_UNK func_020ec950(M2C_UNK, M2C_UNK);

s32 func_020e9758(s32 arg0, Obj *arg1) {
    s32 var_r1;

    arg1->unk_00 = func_020ec950(arg0, 1);
    arg1->unk_04 = (s32) (4 - func_020ec950(arg0, 2));
    if (func_020ec950(arg0, 1) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    arg1->unk_08 = var_r1;
    arg1->unk_0c = func_020ec950(arg0, 4);
    arg1->unk_10 = func_020ec950(arg0, 2);
    arg1->unk_14 = func_020ec950(arg0, 1);
    arg1->unk_18 = func_020ec950(arg0, 1);
    arg1->unk_1c = func_020ec950(arg0, 2);
    arg1->unk_20 = func_020ec950(arg0, 2);
    arg1->unk_24 = func_020ec950(arg0, 1);
    arg1->unk_28 = func_020ec950(arg0, 1);
    arg1->unk_2c = func_020ec950(arg0, 2);
    if ((arg1->unk_1c != 3) || (arg1->unk_20 != 0)) {
        return -1;
    }
    return 0;
}
