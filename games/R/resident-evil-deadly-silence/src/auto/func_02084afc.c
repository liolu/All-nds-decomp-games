/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0xc];
    s16 unk_10;
} Obj;

s32 Sqrt(s32);                                      /* extern */

s32 func_02084afc(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r2;
    Unk1 *temp_r1;

    temp_r1 = (Unk1 *) (arg0->unk_00);
    temp_r0 = (s16) temp_r1->unk_38;
    temp_r2 = (s16) temp_r1->unk_30;
    if (Sqrt((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) < (s32) (arg0->unk_10 - 0x200)) {
        return 1;
    }
    return 0;
}
