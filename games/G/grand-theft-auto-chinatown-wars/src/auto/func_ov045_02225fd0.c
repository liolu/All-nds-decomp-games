/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov045_02226b94;
extern M2C_UNK data_ov045_02226bf8;

void func_ov045_02225fd0(void *arg0) {
    s32 spC[3];
    s32 sp4[2];

    func_020bcdb4(sp4, &data_021ebfe9, 2, 1, 0);
    func_020abc28(arg0 + 0x380, sp4);
    func_02016c68(sp4);
    func_020acb28(arg0 + 0x380, 1);
    func_020ad0b8(arg0 + 0x380, 0x3C, 0x3C);
    func_020ac40c(arg0 + 0x380, 0);
    func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov045_02226bf8 + (0xC * M2C_FIELD(arg0, s32 *, 0x1F8))));
    func_020abd84(arg0 + 0x380, spC, 1);
    func_020abdb8(arg0 + 0x380, *((M2C_UNK *) ((s8 *) &data_ov045_02226b94 + (M2C_FIELD(arg0, s32 *, 0x1F8) * 4))));
}
