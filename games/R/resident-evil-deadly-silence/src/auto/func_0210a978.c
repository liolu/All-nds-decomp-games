/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_021054ac(void);
void func_021054c0(M2C_UNK);
M2C_UNK func_0210a684(void);

s32 func_0210a978(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_021054ac();
    if (((Obj *) &data_0215a864)->unk_00 != 0) {
        func_021054c0(temp_r0);
        return 1;
    }
    ((Obj *) &data_0215a864)->unk_00 = 1;
    func_021054c0(temp_r0);
    ((Obj *) &data_0215a864)->unk_04 = arg0;
    ((Obj *) &data_0215a864)->unk_08 = arg1;
    if (func_0210a684() != 0) {
        return 0;
    }
    return 3;
}
