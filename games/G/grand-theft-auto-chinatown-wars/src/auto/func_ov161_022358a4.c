/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008fd4(); /* extern */
M2C_UNK func_020090a8(); /* extern */
s32 func_02009120();   /* extern */
M2C_UNK func_02053840();                            /* extern */
s32 func_ov161_02235e98();          /* extern */
M2C_UNK func_ov161_0223645c();                /* extern */
M2C_UNK func_ov161_02236484();                /* extern */
s32 func_ov161_02236550();                    /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov161_02236c20;
extern M2C_UNK data_ov161_02236e00;

void func_ov161_022358a4(void *arg0, void *arg1) {
    s32 temp_r0;

    func_02053840();
    if (M2C_FIELD(arg0, s32 *, 0xC4) == 0) {
        if (func_ov161_02235e98(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC)) != 0) {
            M2C_FIELD(&data_ov161_02236e00, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, u16 *, 0xA2));
            temp_r0                                   = M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg0, u16 *, 0xA4);
            M2C_FIELD(&data_ov161_02236e00, s32 *, 4) = temp_r0;
            if (func_02009120(&data_02178a30, 1, 3, M2C_FIELD(&data_ov161_02236e00, s32 *, 8), temp_r0) == 0) {
                func_ov161_02236484(arg0);
            }
            M2C_FIELD(&data_ov161_02236e00, s32 *, 0)   = (s32) M2C_FIELD(&data_ov161_02236e00, s32 *, 8);
            M2C_FIELD(&data_ov161_02236e00, s32 *, 0xC) = (s32) M2C_FIELD(&data_ov161_02236e00, s32 *, 4);
            if (func_ov161_02236550(arg0) != 0) {
                func_020090a8(&data_02178a30, 1, 3, &data_ov161_02236c20, M2C_FIELD(&data_ov161_02236e00, s32 *, 8) - 3,
                              M2C_FIELD(&data_ov161_02236e00, s32 *, 4) - 3, M2C_FIELD(&data_ov161_02236e00, s32 *, 0) - 3,
                              M2C_FIELD(&data_ov161_02236e00, s32 *, 0xC) - 3, 7, 7, 1, 0x38);
                func_ov161_0223645c(arg0);
                return;
            }
            func_02008fd4(&data_02178a30, 1, 3, M2C_FIELD(&data_ov161_02236e00, s32 *, 8),
                          M2C_FIELD(&data_ov161_02236e00, s32 *, 4), M2C_FIELD(&data_ov161_02236e00, s32 *, 0),
                          M2C_FIELD(&data_ov161_02236e00, s32 *, 0xC), 0x50, 1);
            func_ov161_02236484(arg0);
            return;
        }
        func_ov161_02236484(arg0);
    }
}
