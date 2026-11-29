/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200fdf8();                            /* extern */
M2C_UNK func_ov123_020a1610(void *);                /* extern */
s32 func_ov123_020be9dc();                          /* extern */
M2C_UNK func_ov123_020c1ff0(void *);                /* extern */
M2C_UNK func_ov123_020c369c();                      /* extern */
extern void *data_ov123_020dfbcc;

void func_ov123_020c431c(void *arg0, void *arg1) {
    data_ov123_020dfbcc = arg0;
    func_ov123_020c1ff0(arg0 + 0xB00);
    M2C_FIELD(data_ov123_020dfbcc, s16 *, 0x648) = 0;
    M2C_FIELD(data_ov123_020dfbcc, s16 *, 0x64A) = 0;
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA90)  = 1;
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xA91)  = 1;
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xA9C) = 0;
    func_ov123_020c369c();
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xABC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAC0) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAC4) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAC8) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(data_ov123_020dfbcc, u8 *, 0xA92)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(data_ov123_020dfbcc, s8 *, 0xACC)  = 2;
    func_0200fdf8();
    func_ov123_020a1610(data_ov123_020dfbcc + 0x64C);
    func_0200fdf8();
    M2C_FIELD(data_ov123_020dfbcc, s32 *, 0xAA4) = func_ov123_020be9dc();
}
