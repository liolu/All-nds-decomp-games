/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008e40(); /* extern */
M2C_UNK func_02009640();                    /* extern */
s32 func_02052f40();                       /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_ov000_0221b968;
extern M2C_UNK data_ov000_0221b9c8;
extern M2C_UNK data_ov118_0223cd90;
extern M2C_UNK data_ov118_0223cda8;
extern M2C_UNK data_ov118_0223cdf8;
extern M2C_UNK data_ov118_0223ce10;
extern M2C_UNK data_ov118_0223ce64;
extern M2C_UNK data_ov118_0223ce80;

void func_ov118_0223aaf8(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x70C) == 0) {
        if (arg1 == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x704) != 0) {
                func_020088d4(&data_02178a30, 1, 2);
                M2C_FIELD(arg0, s32 *, 0x704) = 0;
            }
            if (func_02052f40(&data_021e1a3c) == 0x30) {
                if ((M2C_FIELD(&data_ov000_0221b968, u8 *, 8) != 0) && (M2C_FIELD(&data_ov000_0221b9c8, u8 *, 8) != 0)) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x704) =
                        func_02008758(&data_02178a30, 1, 2, &data_ov118_0223cd90, &data_ov118_0223cda8, 0x20, 0x20, 0);
                } else {
                    M2C_FIELD(arg0, s32 *, 0x704) =
                        func_02008758(&data_02178a30, 1, 2, &data_ov118_0223cdf8, &data_ov118_0223ce10, 0x20, 0x20, 0);
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x704) =
                    func_02008758(&data_02178a30, 1, 2, &data_ov118_0223ce64, &data_ov118_0223ce80, 0x20, 0x20, 0);
            }
            func_02008e40(&data_02178a30, 1, 0, 2, 1, 3);
            M2C_FIELD(arg0, s8 *, 0x710) = 1;
            func_02009640(M2C_FIELD(arg0, s32 *, 0x704), 0);
            func_020086e4(&data_02178a30, 1, 2, 1, 1);
        }
        func_02009640(M2C_FIELD(arg0, s32 *, 0x704), 0);
        if (arg1 != 0) {
            var_r1 = 2;
        } else {
            var_r1 = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x70C) = var_r1;
    }
}
