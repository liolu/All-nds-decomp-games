/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207c2ec();       /* extern */
s32 func_ov003_0214bae8();                          /* extern */
extern M2C_UNK data_ov003_02165e38;
extern M2C_UNK data_ov003_02165e58;
extern M2C_UNK data_ov003_02165e78;
extern M2C_UNK data_ov003_02165ea0;
extern M2C_UNK data_ov003_02165eac;
extern M2C_UNK data_ov003_02165eb8;
extern M2C_UNK data_ov003_02165ed8;
extern M2C_UNK data_ov003_02165ef8;
extern M2C_UNK data_ov003_02165f14;
extern M2C_UNK data_ov003_02165f20;
extern M2C_UNK func_ov003_02148c90;
extern M2C_UNK func_ov003_02148cb0;
extern M2C_UNK func_ov003_02148cd0;
extern M2C_UNK func_ov003_02148cf0;
extern M2C_UNK func_ov003_02148d10;
extern M2C_UNK func_ov003_02148d30;

void func_ov003_02148d90(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4                      = 1;
    temp_r0                     = func_0207b898(1);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    func_0207b9a8(temp_r0, 5);
    if (M2C_FIELD(func_0201bbb0(), u8 *, 4) != 0x1F) {
        var_r4 = 0;
    }
    if (var_r4 == 0) {
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165e38, 0, &func_ov003_02148c90, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165e58, 1, &func_ov003_02148cb0, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165e78, 2, &func_ov003_02148cd0, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165ea0, 3, &func_ov003_02148cf0, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165eac, 4, &func_ov003_02148d10, 0);
    } else {
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165eb8, 0, &func_ov003_02148c90, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165ed8, 1, &func_ov003_02148cb0, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165ef8, 2, &func_ov003_02148d30, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165f14, 3, &func_ov003_02148cf0, 0);
        func_0207bce0(M2C_FIELD(arg0, s32 *, 0xC), &data_ov003_02165f20, 4, &func_ov003_02148d10, 0);
        if (func_ov003_0214bae8() == 0) {
            func_0207c2ec(M2C_FIELD(arg0, s32 *, 0xC), 2, 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x38) = -0x87;
    func_0207be10(M2C_FIELD(arg0, s32 *, 0xC), -0x87, 0);
    func_0207bab8(M2C_FIELD(arg0, s32 *, 0xC));
    func_0207be64(M2C_FIELD(arg0, s32 *, 0xC), 2);
}
