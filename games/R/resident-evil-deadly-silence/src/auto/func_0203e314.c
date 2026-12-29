/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x14a];
    s16 unk_190;
} Obj;

M2C_UNK func_020182bc(void *, M2C_UNK, M2C_UNK, s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
M2C_UNK func_0209fbf0(s16);                         /* extern */

void func_0203e314(s16 arg0, M2C_UNK arg1) {
    ((Obj *) data_027e000c)->unk_190 = arg0;
    func_0209fbf0(((Obj *) data_027e000c)->unk_190);
    func_020182bc(data_027e000c, 0, arg1, (((Unk1 *) &data_02144bc0)->unk_88 - ((Obj *) data_027e000c)->unk_44) + 0x800,
                  &data_027e009c, &data_027e0054, 0);
}
