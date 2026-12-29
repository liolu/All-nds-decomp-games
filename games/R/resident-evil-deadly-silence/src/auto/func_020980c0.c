/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    void *unk_0c;
} Obj;

s32 func_020772e4();
M2C_UNK func_02075f00();           /* extern */
M2C_UNK func_020f4658();                 /* extern */
M2C_UNK func_020f8678();    /* extern */
void *func_020f8798();                           /* extern */

void func_020980c0(s32 arg0, Obj *arg1, s32 arg2) {
    Unk1 *temp_r0;

    arg1->unk_04 = func_020772e4((s32) * (u8 *) ((s8 *) *((M2C_UNK *) ((s8 *) &data_02122064 + (arg2 * 4))) +
                                                 *(u8 *) ((s8 *) &data_021206d8 + 3 + (arg2 * 4))));
    temp_r0      = (Unk1 *) (func_020f8798(M2C_FIELD(arg1->unk_04, s32 *, 4)));
    arg1->unk_0c = (void *) ((u8 *) temp_r0 + M2C_FIELD(((u8 *) temp_r0 + temp_r0->unk_0e), s32 *, 0xC));
    func_020f4658((s32) arg1 + 0x20, arg1->unk_0c);
    func_02075f00((s32) arg1, *(M2C_UNK *) arg0, 0);
    func_020f8678(arg1->unk_0c, 1, 0xF);
}
