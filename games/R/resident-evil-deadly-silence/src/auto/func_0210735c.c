/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08;
} Obj;

void func_0210735c(s32 arg0) {
    M2C_UNK (*temp_r1)(s32);
    Obj *temp_r3;

    temp_r3 = (Obj *) (((u8) arg0 * 0xC) + (s32) &data_0215a6c0);
    if ((u8) (arg0 >> 8) != temp_r3->unk_08) {
        return;
    }
    temp_r1 = M2C_FIELD((s32) temp_r3, M2C_UNK(**)(s32), 0);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(temp_r3->unk_04);
}
