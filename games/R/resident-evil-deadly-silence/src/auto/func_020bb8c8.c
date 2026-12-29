/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    void *unk_14;
    u8 unk_18[0x3c];
    s32 unk_54;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x184];
    void *unk_188;
} Obj;

M2C_UNK func_02075f00(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020f8678(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020f86e8(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020bb8c8(void) {
    Unk1 *temp_r4;

    temp_r4 = (Unk1 *) (((Obj *) data_027e000c)->unk_188);
    func_020f86e8(temp_r4->unk_0c, 0, 0x400);
    func_020f8678(temp_r4->unk_0c, 0, 0xF);
    func_02075f00(temp_r4, ((Obj *) data_027e000c)->unk_00, 0);
    temp_r4->unk_54 = (s32) ((M2C_FIELD(temp_r4->unk_14, u8 *, 1) * 0x58) + data_021402e8);
}
