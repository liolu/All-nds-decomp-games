/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9734();                      /* extern */
s32 func_ov123_020a9d94();                          /* extern */
M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020ae04c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020be47c();                          /* extern */
M2C_UNK func_ov123_020be650();                      /* extern */
M2C_UNK func_ov123_020bed04(u8);                    /* extern */
void *func_ov123_020bf244();                        /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c573c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfb48;
extern M2C_UNK func_ov123_020b46b8;
extern M2C_UNK func_ov123_020bbfa4;

void func_ov123_020ba4c0(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    do {

    } while (func_ov123_020be47c() == 0);
    func_ov123_020a9734();
    func_ov123_020c573c(0);
    func_ov123_020a9f34();
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x15);
    if (data_ov123_020dfb48 != 1) {
        func_ov123_020be650();
        func_ov123_020bed04(M2C_FIELD(func_ov123_020bf244(), u8 *, 0xF4));
        func_ov123_020ae088(2, 1);
        func_ov123_020ae09c(&func_ov123_020bbfa4);
        return;
    }
    func_ov123_020ae088(0, 1);
    func_ov123_020ae04c(0, 0);
    func_ov123_020ae09c(&func_ov123_020b46b8);
}
