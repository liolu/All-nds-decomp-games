/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Obj;

M2C_UNK func_02103a8c(void *);
s32 func_02107e90(void *, s32);
void *func_02109070(s32);

void func_02108fcc(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    u32 temp_r4;
    Obj *var_r6;

    var_r6  = (Obj *) arg0;
    temp_r5 = var_r6->unk_08;
    if (var_r6 == NULL) {
        return;
    }
loop_3:
    temp_r4        = func_021054ac();
    var_r6->unk_0c = (s32) (var_r6->unk_0c | 0x40);
    if (var_r6->unk_0c & 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02103a8c((u8 *) var_r6 + 0x18);
        func_021054c0(temp_r4);
        return;
    }
    M2C_FIELD(var_r6, volatile s32 *, 0xC) = (s32) (M2C_FIELD(var_r6, volatile s32 *, 0xC) | 8);
    func_021054c0(temp_r4);
    if (func_02107e90(var_r6, var_r6->unk_10) == 6) {
        return;
    }
    var_r6 = (Obj *) func_02109070(temp_r5);
    if (var_r6 == NULL) {
        return;
    }
    goto loop_3;
}
