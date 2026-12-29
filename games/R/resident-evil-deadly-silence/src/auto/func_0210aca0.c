/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_0210aca0(s32 arg0) {
    Obj *var_r4;

    var_r4 = (Obj *) arg0;
    if ((s32) var_r4 == 0) {
        return;
    }
    do {
        M2C_FIELD((s32) var_r4, M2C_UNK(**)(s32), 0)(var_r4->unk_04);
        var_r4 = (Obj *) (var_r4->unk_08);
    } while ((s32) var_r4 != 0);
}
