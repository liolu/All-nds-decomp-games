/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Obj;

M2C_UNK func_020599dc(u8, u8);                      /* extern */

s32 func_02059454(Obj *arg0) {
    Unk1 *temp_r1;

    temp_r1 = (Unk1 *) (arg0->unk_08);
    func_020599dc(temp_r1->unk_01, temp_r1->unk_02);
    return 4;
}
