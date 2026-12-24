/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a72ac();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020b4538();   /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov047_02225e34;
extern M2C_UNK data_ov047_02225e38;

void func_ov047_02225480(void *arg0, s32 arg1) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    if (arg1 != 0) {
        func_020bcdb4(spC, &data_021ebfe9, 2, 1, 0);
        func_020abc28(arg0 + 0x244, spC);
        func_02016c68(spC);
        func_020acb28(arg0 + 0x244, 1);
        func_020ad0b8(arg0 + 0x244, 0x33, 0x33);
        func_020a3818(sp14, (M2C_UNK *) ((s8 *) &data_ov047_02225e38 + (0xC * M2C_FIELD(arg0, s32 *, 0xBC))));
        func_020abd84(arg0 + 0x244, sp14, 1);
        func_020abdb8(arg0 + 0x244, *((M2C_UNK *) ((s8 *) &data_ov047_02225e34 + (M2C_FIELD(arg0, s32 *, 0xBC) * 4))));
        if (func_020a74d8(arg0 + 0x244) != 0) {
            func_020abc14(sp4, arg0 + 0x244);
            func_020b4538(&data_021ebfe8, sp4, 0);
            func_02016c68(sp4);
        }
    } else {
        func_020a72ac(arg0 + 0x244, 0);
    }
}
