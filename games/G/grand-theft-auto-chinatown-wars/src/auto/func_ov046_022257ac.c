/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a72ac();                 /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov046_022259c8;
extern M2C_UNK data_ov046_02225a70;

void func_ov046_022257ac(void *arg0, s32 arg1) {
    s32 spC[3];
    s32 sp4[2];

    if (arg1 != 0) {
        func_020bcdb4(sp4, &data_021ebfe9, 2, 1, 0);
        func_020abc28(arg0 + 0x2DC, sp4);
        func_02016c68(sp4);
        func_020acb28(arg0 + 0x2DC, 1);
        func_020ad0b8(arg0 + 0x2DC, 0x3B, 0x3B);
        func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov046_02225a70 + (0xC * M2C_FIELD(arg0, s32 *, 0xEC))));
        func_020abd84(arg0 + 0x2DC, spC, 1);
        func_020abdb8(arg0 + 0x2DC, *((M2C_UNK *) ((s8 *) &data_ov046_022259c8 + (M2C_FIELD(arg0, s32 *, 0xEC) * 4))));
        return;
    }
    func_020a72ac(arg0 + 0x2DC, 0);
}
