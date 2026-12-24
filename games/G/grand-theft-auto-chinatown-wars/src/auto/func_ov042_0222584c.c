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
extern M2C_UNK data_ov042_02225a90;
extern M2C_UNK data_ov042_02225ae0;

void func_ov042_0222584c(void *arg0, s32 arg1) {
    s32 spC[3];
    s32 sp4[2];

    if (arg1 != 0) {
        func_020bcdb4(sp4, &data_021ebfe9, 6, 0xB, 0);
        func_020abc28(arg0 + 0x790, sp4);
        func_02016c68(sp4);
        func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov042_02225ae0 + (0xC * M2C_FIELD(arg0, s32 *, 0xDC))));
        func_020abd84(arg0 + 0x790, spC, 1);
        func_020abdb8(arg0 + 0x790, *((M2C_UNK *) ((s8 *) &data_ov042_02225a90 + (M2C_FIELD(arg0, s32 *, 0xDC) * 4))));
        return;
    }
    func_020a72ac(arg0 + 0x790, 0);
}
