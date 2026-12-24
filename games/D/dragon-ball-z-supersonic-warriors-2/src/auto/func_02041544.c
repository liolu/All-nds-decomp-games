/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02007bc8(s32, s32);                    /* extern */
M2C_UNK func_02008198(s32);                         /* extern */
s32 func_020087cc();                                /* extern */
s32 func_0200bd74(s32, M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern s32 data_020d614c;
extern s32 data_020d6158;

void func_02041544(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_02008198(0x112);
    temp_r0 = func_020087cc();
    if (temp_r0 == 0) {
        func_020aaea0();
    }
    func_02007bc8(0x112, temp_r0);
    data_020d614c = func_0200bd74(temp_r0, 3, 2, 3);
    func_02008198(0x111);
    temp_r0_2 = func_020087cc();
    if (temp_r0_2 == 0) {
        func_020aaea0();
    }
    func_02007bc8(0x111, temp_r0_2);
    data_020d6158 = func_0200bd74(temp_r0_2, 1, 3, 3);
}
