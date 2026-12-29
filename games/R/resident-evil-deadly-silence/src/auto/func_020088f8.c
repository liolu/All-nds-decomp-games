/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    void *unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x1414];
    void *unk_1414;
} Obj;

void *func_0200d1f4(void *, M2C_UNK, s32);          /* extern */

s32 func_020088f8(M2C_UNK arg0) {
    Unk2 *temp_r0;
    Unk1 *temp_r0_2;

    temp_r0_2 = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
    temp_r0   = (Unk2 *) (func_0200d1f4(temp_r0_2, arg0, M2C_FIELD(temp_r0_2->unk_88, s32 *, 0x24)));
    if (temp_r0 == NULL) {
        return -1;
    }
    return M2C_FIELD(((temp_r0->unk_06 * 0x10C) + (s32) data_02137298), s32 *, 0x3A04);
}
