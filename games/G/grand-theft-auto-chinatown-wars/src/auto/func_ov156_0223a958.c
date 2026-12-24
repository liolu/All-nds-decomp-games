/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008758(); /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02009640();                    /* extern */
s32 func_02052f40();                       /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_ov000_0221b968;
extern M2C_UNK data_ov000_0221b9c8;
extern M2C_UNK data_ov156_0223bd5c;
extern M2C_UNK data_ov156_0223bd74;
extern M2C_UNK data_ov156_0223bd90;
extern M2C_UNK data_ov156_0223bda8;
extern M2C_UNK data_ov156_0223bdc0;
extern M2C_UNK data_ov156_0223bddc;
extern M2C_UNK data_ov156_0223bdf8;
extern M2C_UNK data_ov156_0223be10;
extern M2C_UNK data_ov156_0223be2c;
extern M2C_UNK data_ov156_0223be48;
extern M2C_UNK data_ov156_0223be64;
extern M2C_UNK data_ov156_0223be80;

void func_ov156_0223a958(void *arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x704);
    if (temp_r0 != 0) {
        func_02009640(temp_r0, 1);
    }
    func_02009640(M2C_FIELD(arg0, s32 *, 0x700), 0);
    if (M2C_FIELD(arg0, s32 *, 0x700) != 0) {
        func_020088d4(&data_02178a30, 1, 1);
        M2C_FIELD(arg0, s32 *, 0x700) = 0;
    }
    if (func_02052f40(&data_021e1a3c) == 0x30) {
        if ((M2C_FIELD(&data_ov000_0221b968, u8 *, 8) != 0) && (M2C_FIELD(&data_ov000_0221b9c8, u8 *, 8) != 0)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x70C) == 1) {
                M2C_FIELD(arg0, s32 *, 0x700) =
                    func_02008758(&data_02178a30, 1, 1, &data_ov156_0223bd5c, &data_ov156_0223bd74, 0x20, 0x20, 0);
            } else {
                M2C_FIELD(arg0, s32 *, 0x700) =
                    func_02008758(&data_02178a30, 1, 1, &data_ov156_0223bd90, &data_ov156_0223bda8, 0x20, 0x20, 0);
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x70C) == 1) {
            M2C_FIELD(arg0, s32 *, 0x700) =
                func_02008758(&data_02178a30, 1, 1, &data_ov156_0223bdc0, &data_ov156_0223bddc, 0x20, 0x20, 0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x700) =
                func_02008758(&data_02178a30, 1, 1, &data_ov156_0223bdf8, &data_ov156_0223be10, 0x20, 0x20, 0);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x70C) == 1) {
        M2C_FIELD(arg0, s32 *, 0x700) =
            func_02008758(&data_02178a30, 1, 1, &data_ov156_0223be2c, &data_ov156_0223be48, 0x20, 0x20, 0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x700) =
            func_02008758(&data_02178a30, 1, 1, &data_ov156_0223be64, &data_ov156_0223be80, 0x20, 0x20, 0);
    }
    func_02009640(M2C_FIELD(arg0, s32 *, 0x700), 0);
    M2C_FIELD(arg0, s32 *, 0x70C) = 3;
}
