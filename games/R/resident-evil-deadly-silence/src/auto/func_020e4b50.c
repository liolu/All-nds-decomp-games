/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020e4b50(s32 arg0) {
    if (M2C_FIELD(&data_021525a0, M2C_UNK(**)(s32), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_021525a0, M2C_UNK(**)(s32), 0)(((Obj *) &data_021525a0)->unk_04);
    if (data_02152580 == 0) {
        data_02152584 = arg0;
    }
    data_02152580 += 1;
}
