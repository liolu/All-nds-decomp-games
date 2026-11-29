/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020aa2fc();                      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c447c(s32);                   /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfac0;
extern s32 data_ov123_020dfac4;
extern M2C_UNK func_ov123_020b0a88;
extern M2C_UNK func_ov123_020bb7f4;

void func_ov123_020af1b0(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020aa2fc();
    func_ov123_020a9f34();
    func_ov123_020c447c(data_ov123_020dfac4);
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x14);
    switch (data_ov123_020dfac0) {                  /* irregular */
        case 0:
            func_ov123_020ae088(1, 0);
            func_ov123_020ae09c(&func_ov123_020bb7f4);
            return;
        case 1:
            func_ov123_020ae088(0, 0);
            func_ov123_020ae09c(&func_ov123_020b0a88);
            return;
    }
}
