#include "m2c.h"

M2C_UNK func_020105dc();                            /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020ae0ac();                      /* extern */
M2C_UNK func_ov123_020ae104();                      /* extern */
M2C_UNK func_ov123_020ae420();                      /* extern */
s32 func_ov123_020ae4f0(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK func_ov123_020bf380();                      /* extern */
M2C_UNK func_ov123_020c619c();                      /* extern */
M2C_UNK func_ov123_020c6788();                      /* extern */
M2C_UNK func_ov123_020c6ec0();                      /* extern */
M2C_UNK func_ov123_020c72c0(M2C_UNK);               /* extern */
extern u8 data_ov123_020dfa90;
extern s32 data_ov123_020dfa94;
extern M2C_UNK (*data_ov123_020dfa9c)();
extern M2C_UNK func_ov123_020aeef0;

s32 func_ov123_020ae574(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    data_ov123_020dfa94 = arg0;
    if (func_ov123_020ae4f0(arg1, arg2) == 0) {
        return -1;
    }
    data_ov123_020dfa90 = 0;
    func_ov123_020ae420();
    func_ov123_020ae104();
    func_ov123_020bf380();
    func_ov123_020ae09c(&func_ov123_020aeef0);
    do {
        func_ov123_020c6788();
        data_ov123_020dfa9c();
        func_ov123_020c72c0(0);
        func_ov123_020c619c();
        func_ov123_020c6ec0();
        func_020105dc();
    } while (data_ov123_020dfa90 == 0);
    func_ov123_020ae0ac();
    return 0;
}
