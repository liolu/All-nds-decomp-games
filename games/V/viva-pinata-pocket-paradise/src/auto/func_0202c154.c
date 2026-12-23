/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020033d4();                        /* extern */
M2C_UNK func_0200c770();                            /* extern */
M2C_UNK func_0200d24c();                    /* extern */
s32 func_0200d27c();                                /* extern */
s32 func_0200e008();                             /* extern */
M2C_UNK func_02025818();                         /* extern */
M2C_UNK func_0203dac8();                         /* extern */
M2C_UNK func_0203dad4();                            /* extern */
s32 func_0203de80();                                /* extern */
M2C_UNK func_02042308();                            /* extern */
M2C_UNK func_020431a4();                            /* extern */
s32 func_02043208();                             /* extern */
s32 func_02043248();                             /* extern */
M2C_UNK func_02043254();                            /* extern */
M2C_UNK func_02043274();                            /* extern */
s32 func_02043520();                                /* extern */
M2C_UNK func_020474ec();                         /* extern */
M2C_UNK func_0204ea78();                            /* extern */
s32 func_0207e300();                                /* extern */
extern u8 data_020a2788;
extern M2C_UNK data_020c2e18;
extern s32 data_027e00b8;

void func_0202c154(void *arg0) {
    u16 temp_r4;

    if ((M2C_FIELD(arg0, u8 *, 0x929A) == 0) || (func_0200e008(0x27) == 0) || (func_0200e008(0x28) == 0) ||
        ((func_0200d27c() != 0) && (func_0203de80() != 3)) || (func_0207e300() != 0) ||
        (func_020033d4(data_027e00b8, 0) != 0) || (func_020033d4(data_027e00b8, 1) != 0)) {
        return;
    }
    temp_r4 = M2C_FIELD(arg0, u16 *, 0x9374);
    if (0x200 & temp_r4) {
        if ((func_02043208(0xA) != 0) && (func_02043248(0xA) != 0) && (func_0200e008(0xF) != 0) && (func_02043520() != 0) &&
            (data_020a2788 != 0) &&
            ((func_0203de80() == 1) || (func_0203de80() == 4) || (func_0203de80() == 0xC) || (func_0203de80() == 2))) {
            func_0203dac8(3);
            func_0200d24c(2, 1);
            func_020431a4();
            func_02025818(0);
        }
        if ((func_02043208(0x39) != 0) && (func_02043248(0x39) != 0) && (func_02043520() != 0) && (data_020a2788 != 0) &&
            (func_0203de80() == 3)) {
            func_0203dad4();
            func_020431a4();
            func_02025818(0);
        }
    }
    if (0x100 & temp_r4) {
        if ((func_02043208(0) != 0) && (func_02043248(0) != 0) && (func_0200e008(0xB) != 0) &&
            (M2C_FIELD(&data_020c2e18, s32 *, 0x1C) != 0x14) && (data_020a2788 != 0) &&
            ((func_0203de80() == 1) || (func_0203de80() == 3) || (func_0203de80() == 4) || (func_0203de80() == 0xC))) {
            func_0200c770();
            func_020431a4();
            func_02043274();
            func_020474ec(0);
            func_02025818(0);
            return;
        }
        if ((data_020a2788 == 0) && ((func_0203de80() == 1) || (func_0203de80() == 3) || (func_0203de80() == 0xC))) {
            func_0200c770();
            func_0204ea78();
            func_02043254();
            func_02042308();
            func_02025818(0);
        }
    }
}
