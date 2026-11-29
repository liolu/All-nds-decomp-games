#include "m2c.h"

M2C_UNK func_02008e78(s32, u16);                    /* extern */
s32 func_02008e20(u16, M2C_UNK);                    /* extern */
M2C_UNK func_ov123_020aa2fc();                      /* extern */
M2C_UNK func_ov123_020b3328();                      /* extern */
M2C_UNK func_ov123_020b3570();                      /* extern */
M2C_UNK func_ov123_020b3834();                      /* extern */
M2C_UNK func_ov123_020bdff4();                      /* extern */
M2C_UNK func_ov123_020be00c();                      /* extern */
M2C_UNK func_ov123_020be024();                      /* extern */
M2C_UNK func_ov123_020c71f0(M2C_UNK, M2C_UNK);      /* extern */
extern u16 data_ov123_020dfb10;
extern void *data_ov123_020dfb14;

void func_ov123_020b33f4(M2C_UNK arg0) {
    s32 temp_r0;

    func_ov123_020bdff4();
    func_ov123_020aa2fc();
    data_ov123_020dfb10 += 4;
    temp_r0 = func_02008e20(data_ov123_020dfb10, 0x1C);
    if (temp_r0 >= 4) {
        func_ov123_020b3570();
        return;
    }
    data_ov123_020dfb10 -= temp_r0;
    func_ov123_020b3834();
    func_02008e78(data_ov123_020dfb10 * M2C_FIELD(data_ov123_020dfb14, u8 *, 0x53),
                  M2C_FIELD(data_ov123_020dfb14, u16 *, 0x40));
    func_ov123_020be024();
    func_ov123_020be00c();
    func_ov123_020b3328();
    M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) = 0;
    func_ov123_020c71f0(0, arg0);
}
