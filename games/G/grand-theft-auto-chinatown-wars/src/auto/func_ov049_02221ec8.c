/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a72ac();                 /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov049_02222180;
extern M2C_UNK data_ov049_022221ac;

void func_ov049_02221ec8(void *arg0, s32 arg1) {
    s32 spC[3];
    s32 sp4[2];

    if (arg1 != 0) {
        func_020bcdb4(sp4, &data_021ebfe9, 6, 3, 0);
        func_020abc28(arg0 + 0x270, sp4);
        func_02016c68(sp4);
        func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov049_022221ac + (0xC * M2C_FIELD(arg0, s32 *, 0x25C))));
        func_020abd84(arg0 + 0x270, spC, 1);
        func_020abdb8(arg0 + 0x270, *((M2C_UNK *) ((s8 *) &data_ov049_02222180 + (M2C_FIELD(arg0, s32 *, 0x25C) * 4))));
        return;
    }
    func_020a72ac(arg0 + 0x270, 0);
}
