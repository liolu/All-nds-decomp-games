#include "m2c.h"

M2C_UNK func_02010f74(void *, M2C_UNK, s32);          /* extern */
M2C_UNK func_ov123_02096f8c(void *, void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_ov123_020c7704();                      /* extern */
M2C_UNK func_ov123_020c8518();                      /* extern */
M2C_UNK func_ov123_020c9380();                      /* extern */
M2C_UNK func_ov123_020c9eb8(s32, s32);              /* extern */
extern void *data_ov123_020dfc50;

void func_ov123_020c7500(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7,
                         s32 arg8) {
    data_ov123_020dfc50 = arg0;
    func_ov123_020c8518();
    func_02010f74(data_ov123_020dfc50, 0, 0xE8C);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDEC)   = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDF0)   = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(data_ov123_020dfc50, void **, 0xDF8) = arg1;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDFC)   = 0;
    func_ov123_02096f8c(data_ov123_020dfc50, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
    func_ov123_020c9380();
    func_ov123_020c9eb8(arg7, arg8);
    func_ov123_020c7704();
}
