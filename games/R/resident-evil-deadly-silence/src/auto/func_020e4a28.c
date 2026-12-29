/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_0211035c(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02110474(M2C_UNK *, s32, s32);         /* extern */

void func_020e4a28(s32 a0, ...) {
    func_0211035c(&data_021525f0, 0, 0x80);
    func_02110474(&data_021525f0, a0, ((s32) &a0 & ~3) + 4);
    if (M2C_FIELD(&data_02152588, M2C_UNK(**)(s32, M2C_UNK *), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_02152588, M2C_UNK(**)(s32, M2C_UNK *), 0)(((Obj *) &data_02152588)->unk_04, &data_021525f0);
}
