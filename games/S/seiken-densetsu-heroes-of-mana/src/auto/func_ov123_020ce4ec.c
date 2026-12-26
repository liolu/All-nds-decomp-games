#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
M2C_UNK func_ov123_020cabe4(void *);                /* extern */
M2C_UNK func_ov123_020caee8(void *);                /* extern */
M2C_UNK func_ov123_020cb8c0(void *);                /* extern */
M2C_UNK func_ov123_020cbf18(void *);                /* extern */
M2C_UNK func_ov123_020cc950(void *);                /* extern */
M2C_UNK func_ov123_020cd248(s32);                   /* extern */
M2C_UNK func_ov123_020cd324(void *);                /* extern */
M2C_UNK func_ov123_020cd454(void *);                /* extern */
s32 func_ov123_020cd6b0(s32, void *, void *, void *, void *, void *, void *, void *, void *); /* extern */
extern M2C_UNK data_ov123_020da644;

void *func_ov123_020ce4ec(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da644;
    func_ov123_020cd248(arg0 + 4);
    func_ov123_020cd324(arg0 + 0x18);
    func_ov123_020cd454(arg0 + 0xED4);
    func_ov123_020cabe4(arg0 + 0xEFC);
    func_ov123_020caee8(arg0 + 0xf90);
    func_ov123_020cb8c0(arg0 + 0x13b4);
    func_ov123_020cbf18(arg0 + 0x2f0c);
    func_ov123_020cc950(arg0 + 0x2f28);
    var_r0 = func_02031a1c(0x34);
    if (var_r0 != 0) {
        var_r0 = func_ov123_020cd6b0(var_r0, arg0 + 4, arg0 + 0x18, arg0 + 0xED4, arg0 + 0xEFC, arg0 + 0xf90, arg0 + 0x13b4,
                                     arg0 + 0x2f0c, arg0 + 0x2f28);
    }
    M2C_FIELD(arg0, s32 *, 0x34bc) = var_r0;
    return arg0;
}
