/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a9d94();                          /* extern */
M2C_UNK func_ov123_020a9f34();                      /* extern */
M2C_UNK func_ov123_020aa2fc();                      /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c447c(s32);                   /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020c5f78(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020c6a54(s32);                   /* extern */
extern u8 data_ov123_020dfacc;
extern u8 data_ov123_020dfad0;
extern s32 data_ov123_020dfad4;
extern s32 data_ov123_020dfad8;
extern M2C_UNK func_ov123_020af694;
extern M2C_UNK func_ov123_020afb64;
extern M2C_UNK func_ov123_020b034c;
extern M2C_UNK func_ov123_020b1730;

void func_ov123_020b045c(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    if (func_ov123_020a9d94() == 0) {
        return;
    }
    func_ov123_020c6a54(data_ov123_020dfad8);
    func_ov123_020aa2fc();
    func_ov123_020a9f34();
    func_ov123_020c447c(data_ov123_020dfad4);
    func_ov123_020c5f78(1, 1);
    func_ov123_020c5f78(0, 0x14);
    if (data_ov123_020dfad0 == 0) {
        func_ov123_020ae088(0, 0);
        func_ov123_020ae09c(&func_ov123_020af694);
        return;
    }
    switch (data_ov123_020dfacc) {                  /* irregular */
        case 0:
            func_ov123_020ae088(0, 1);
            func_ov123_020ae09c(&func_ov123_020b034c);
            return;
        case 1:
            func_ov123_020ae088(0, 1);
            func_ov123_020ae09c(&func_ov123_020afb64);
            return;
        case 2:
            func_ov123_020ae088(0, 1);
            func_ov123_020ae09c(&func_ov123_020b1730);
            return;
    }
}
