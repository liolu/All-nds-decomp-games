/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x3c];
    s32 unk_48;
} Obj;

M2C_UNK func_020e308c(void *, s32, s32, s32, s32);
M2C_UNK func_020e3070(void *);

void func_020dbc58(Obj *arg0, s32 arg1) {
    Unk1 *temp_r2;
    s32 temp_r4;
    s32 temp_r3;
    s32 temp_r2_b;

    temp_r2   = (Unk1 *) ((u8 *) arg0 + 0x48);
    temp_r4   = arg0->unk_08;
    temp_r3   = temp_r2->unk_14 + (temp_r2->unk_20 * 2);
    temp_r2_b = temp_r3 + (temp_r2->unk_1c * 2);
    func_020e308c((void *) temp_r4, arg0->unk_48, arg1 * 2, temp_r3, temp_r2_b);
    func_020e3070((void *) temp_r4);
}
