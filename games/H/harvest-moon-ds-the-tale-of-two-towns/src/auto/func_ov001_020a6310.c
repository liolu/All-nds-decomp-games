/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b514();            /* extern */
s32 func_0200b8f8();                                /* extern */
s32 func_ov001_020976e0();                          /* extern */
s32 func_ov001_0209774c();                          /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
M2C_UNK func_ov001_020a0f54();                      /* extern */
s32 func_ov001_020a0fac();                          /* extern */
M2C_UNK func_ov001_020a6534();                      /* extern */
M2C_UNK func_ov001_02114258();                      /* extern */
M2C_UNK func_ov001_021143d4();                      /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern u8 data_0205a6b0;
extern u16 data_0205a7b8;
extern s32 data_ov001_0215f774;
extern M2C_UNK data_ov001_02171638;

void func_ov001_020a6310(void) {
    s32 var_r4;

    var_r4 = 0;
    func_ov001_020a6534();
    func_ov001_020a0f54();
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02171638, void **, 8), s32 *, 0x7C) == 0) {
        if ((data_0205a7b8 & 1) || (func_ov001_0209774c() != 0)) {
            if (func_0200b8f8() == 0) {
                return;
            }
            if (((s32) M2C_FIELD(M2C_FIELD(&data_ov001_02171638, void **, 8), s32 *, 0) <= 1) && (data_0205a6b0 != 0x23) &&
                (data_0205a6b0 != 0x37)) {

            } else {
                func_ov001_02130b54(0x65);
                var_r4 = 1;
            }
            data_ov001_0215f774 =
                M2C_FIELD(((func_ov001_020976e0() * 0xC) + (s32) M2C_FIELD(&data_ov001_02171638, void **, 8)), s32 *, 4);
            goto block_16;
        }
        if ((data_0205a7b8 & 2) || (func_ov001_020a0fac() != 0)) {
            if (func_0200b8f8() == 0) {
                return;
            }
            func_ov001_02130b54(0x66);
            var_r4              = 1;
            data_ov001_0215f774 = -1;
            goto block_16;
        }
        goto block_16;
    }
block_16:
    if (var_r4 == 0) {
        return;
    }
    func_ov001_021143d4();
    func_ov001_02114258();
    func_ov001_02099840(1);
    func_0200b514(6, 2);
}
