/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_021126e0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020e49d8(s32 arg0) {
    func_021126e0((s32) &data_021525f0, arg0, 0x7F);
    if (M2C_FIELD(&data_02152588, M2C_UNK(**)(s32, M2C_UNK *), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_02152588, M2C_UNK(**)(s32, M2C_UNK *), 0)(((Obj *) &data_02152588)->unk_04, &data_021525f0);
}
