/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_020182bc(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
M2C_UNK func_0209fbf0();                            /* extern */

void func_02039d68(s32 arg0) {
    ((Obj *) &data_027e0054)->unk_08 = 0;
    ((Obj *) &data_027e0054)->unk_04 = 0;
    ((Obj *) &data_027e0054)->unk_00 = 0;
    func_0209fbf0(arg0);
    func_020182bc(((s32) data_027e000c), 3, 0, 0, &data_027e009c, &data_027e0054, 0);
}
