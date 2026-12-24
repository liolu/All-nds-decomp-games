/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009a68();            /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_02054648();                            /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
M2C_UNK func_ov138_022350d0();                /* extern */
M2C_UNK func_ov138_022356e0();                      /* extern */
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021e1b7c;
extern s32 data_027e02cc;

void func_ov138_022352bc(void *arg0) {
    void *temp_r0;

    func_02054648();
    if (M2C_FIELD(arg0, u8 *, 0xB0) != 0) {
        func_ov138_022350d0(arg0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xF4) != 0) {
            func_ov138_022356e0();
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0xB1) != 0) && (M2C_FIELD(&data_02178100, u8 *, 4) == 0)) {
        M2C_FIELD(&data_02178a20, u8 *, 0xE) = (u8) M2C_FIELD(arg0, u8 *, 0x1A0);
        M2C_FIELD(arg0, u8 *, 0xB1)          = 0U;
        func_020515b8(&data_021e1a3c, 8, 0, 0, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x1A8);
    func_02009a68(temp_r0, (s32) M2C_FIELD(temp_r0, s32 *, 0x30) >> 0xC,
                  0 - M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 0xA4));
    if ((M2C_FIELD(arg0, u8 *, 0x1AC) != 0) && ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x1B0)) >= 0x5AU) &&
        (M2C_FIELD(&data_02178100, u8 *, 4) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x1AC) = 0U;
        if ((M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) && (M2C_FIELD(&data_021e1b3c, s32 *, 0x3C) == 4)) {
            func_0205d7c8(&data_021e1ae8);
        }
        func_020515b8(&data_021e1a3c, 0xA, 0, 0, 0, 0);
    }
}
