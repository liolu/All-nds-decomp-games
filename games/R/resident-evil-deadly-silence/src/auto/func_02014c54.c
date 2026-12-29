/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s8 unk_90;
    u8 unk_91[0x1b];
    u8 unk_ac;
    u8 unk_ad[0xb];
    s32 *unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

void func_02014c98(M2C_UNK);

void func_02014c54(Unk1 *arg0) {
    s32 var_ip;

    var_ip = 1;
    if (!(((Obj *) data_0213730c)->unk_0c & (1 << arg0->unk_ac))) {
        var_ip = 0;
    }
    *arg0->unk_b8                               = var_ip;
    M2C_FIELD((s32) arg0, void (**)(s32), 0x1C) = func_02014c98;
    arg0->unk_90                                = 2;
}
