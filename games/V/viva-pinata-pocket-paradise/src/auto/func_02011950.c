/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9038();                     /* extern */
s32 func_0200e008();                             /* extern */
M2C_UNK func_020118e8();                    /* extern */
M2C_UNK func_02011944();                            /* extern */
s32 func_02026da4();               /* extern */
M2C_UNK func_0203dac8();                         /* extern */
M2C_UNK func_0203dad4();                            /* extern */
s32 func_0203de80();                                /* extern */
s32 func_0203de8c();                                /* extern */
M2C_UNK func_020826d4();               /* extern */
extern M2C_UNK data_020a3210;
extern M2C_UNK data_020bb624;
extern u32 data_027e00c4;

void func_02011950(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r4;

    if (func_0200e008(0x26) == 0) {
        return;
    }
    if ((u32) data_027e00c4 > (u32) (M2C_FIELD(&data_020bb624, u32 *, 0xC) + 0x1E)) {
        func_02011944();
    }
    temp_r1                                = M2C_FIELD(&data_020bb624, s32 *, 0x18) + 1;
    M2C_FIELD(&data_020bb624, s32 *, 0x18) = temp_r1;
    var_r4                                 = 0;
    M2C_FIELD(&data_020bb624, u32 *, 0xC)  = (u32) data_027e00c4;
    temp_r2                                = M2C_FIELD(M2C_FIELD(&data_020bb624, void **, 0x30), s32 *, 0x130);
    if ((temp_r2 >= 0xC3) && (temp_r2 <= 0x114)) {
        if (temp_r1 == 2) {
            if (func_01ff9038(M2C_FIELD(&data_020bb624, void **, 0x30), 0x2A) == 0) {
                if (func_0203de80() == 4) {
                    func_0203dad4();
                } else if (func_0203de8c() != 0) {
                    func_0203dac8(4);
                }
            }
            func_02011944();
        }
    } else if (((temp_r2 >= 1) && (temp_r2 <= 0x2B)) || ((temp_r2 >= 0x115) && (temp_r2 <= 0x15E))) {
        if ((temp_r2 >= 0x115) && (temp_r2 <= 0x15E) && (M2C_FIELD(&data_020a3210, s32 *, 8) != 1)) {
            func_020826d4(0x25, 0x60, 0x1000);
        }
        if (M2C_FIELD(&data_020bb624, s32 *, 0x18) == 2) {
            var_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020bb624, void **, 0x30), void **, 0), s32(**)(void *, s32, s32),
                               0x38)(M2C_FIELD(&data_020bb624, void **, 0x30), 4, 0);
            func_02011944();
        }
    } else if ((temp_r2 >= 0x194) && (temp_r2 <= 0x1A5)) {
        if (M2C_FIELD(&data_020bb624, s32 *, 0x18) == 2) {
            var_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020bb624, void **, 0x30), void **, 0), s32(**)(void *, s32, s32),
                               0x38)(M2C_FIELD(&data_020bb624, void **, 0x30), 3, 0);
            func_02011944();
        }
    } else if ((temp_r2 >= 0x37) && (temp_r2 <= 0x9C) && (M2C_FIELD(&data_020bb624, s32 *, 0x18) == 0xC8)) {
        var_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020bb624, void **, 0x30), void **, 0), s32(**)(void *, s32, s32),
                           0x38)(M2C_FIELD(&data_020bb624, void **, 0x30), 0xD, 0);
        func_02011944();
    }
    if ((var_r4 != 0) && (func_02026da4(3, &sp4, &sp0) != 0)) {
        func_020118e8(sp4, sp0);
    }
}
