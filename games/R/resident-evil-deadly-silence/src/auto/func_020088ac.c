/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    void *unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x1414];
    void *unk_1414;
} Obj;

u8 *func_0200d1f4(void *, M2C_UNK, s32);            /* extern */

s32 func_020088ac(M2C_UNK arg0, s32 arg1) {
    u8 *temp_r0;
    Unk1 *temp_r0_2;

    temp_r0_2 = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
    temp_r0   = func_0200d1f4(temp_r0_2, arg0, M2C_FIELD(temp_r0_2->unk_88, s32 *, 0x20));
    if (temp_r0 == NULL) {
        return -5;
    }
    return *temp_r0 * (arg1 << 9);
}
