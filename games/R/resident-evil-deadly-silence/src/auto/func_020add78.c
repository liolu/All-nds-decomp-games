/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf44];
    s32 unk_f44;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    void *unk_14;
    u8 unk_18[0x3c];
    s32 unk_54;
} Obj;

M2C_UNK func_02075f00(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_020f3d8c(s32);                         /* extern */
M2C_UNK func_020f3fa8(s32);                         /* extern */
M2C_UNK func_020f8678(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020f86e8(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020add78(Obj *arg0, M2C_UNK arg1) {
    func_020f8678(arg0->unk_0c, 0, 0xF);
    func_020f3fa8(arg0->unk_0c);
    func_020f3d8c(arg0->unk_0c);
    func_02075f00(arg0, ((Unk1 *) &data_02143cc0)->unk_f44, arg1);
    arg0->unk_54 = (s32) ((M2C_FIELD(arg0->unk_14, u8 *, 1) * 0x58) + data_021402e8);
    func_020f86e8(arg0->unk_0c, 0, 0x400);
}
