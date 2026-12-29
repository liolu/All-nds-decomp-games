/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void func_020e5f14(void) {
    if (M2C_FIELD(&data_0215301c, M2C_UNK(**)(s32), 0) == NULL) {
        return;
    }
    M2C_FIELD(&data_0215301c, M2C_UNK(**)(s32), 0)(((Obj *) &data_0215301c)->unk_04);
}
