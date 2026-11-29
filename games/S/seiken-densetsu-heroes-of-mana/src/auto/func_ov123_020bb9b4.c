/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a9d94();                          /* extern */
M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020aa2fc();                      /* extern */
M2C_UNK func_ov123_020ae04c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020b68d4(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c447c(s32);                   /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern s8 data_ov123_020dfb5c;
extern u8 data_ov123_020dfb60;
extern s32 data_ov123_020dfb64;
extern M2C_UNK func_ov123_020b2d18;
extern M2C_UNK func_ov123_020b8e2c;
extern M2C_UNK func_ov123_020ba3d8;
extern M2C_UNK func_ov123_020ba980;
extern M2C_UNK func_ov123_020bb7f4;

void func_ov123_020bb9b4(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    func_ov123_020aa2fc();
    func_ov123_020a9f34();
    func_ov123_020c447c(data_ov123_020dfb64);
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x14);
    if (data_ov123_020dfb60 == 0) {
        func_ov123_020ae088(2, 0);
        func_ov123_020ae09c(&func_ov123_020bb7f4);
        return;
    }
    switch (data_ov123_020dfb5c) {
        case 0:
            func_ov123_020ae088(2, 1);
            func_ov123_020ae09c(&func_ov123_020ba980);
            return;
        case 1:
            func_ov123_020ae088(2, 1);
            func_ov123_020ae09c(&func_ov123_020b2d18);
            return;
        case 2:
            func_ov123_020ae088(2, 1);
            func_ov123_020ae09c(&func_ov123_020ba3d8);
            return;
        case 3:
            func_ov123_020ae088(2, 0);
            func_ov123_020ae04c(0, 0);
            func_ov123_020b68d4(1);
            func_ov123_020ae09c(&func_ov123_020b8e2c);
            return;
        default:
            return;
    }
}
