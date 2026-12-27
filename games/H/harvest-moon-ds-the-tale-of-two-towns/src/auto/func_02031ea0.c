/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_02027eec();                   /* extern */
M2C_UNK func_02027f3c();                   /* extern */
M2C_UNK func_0202f3e8();                      /* extern */
M2C_UNK func_02031bac();                      /* extern */
extern M2C_UNK data_02064e10;
extern M2C_UNK data_02066878;

void func_02031ea0(s32 arg0, s32 arg1, void *arg2) {
    if (arg0 != M2C_FIELD(arg2, s32 *, 0x134)) {
        return;
    }
    func_02027eec(&data_02066878);
    if (M2C_FIELD(&data_02064e10, s32 *, 4) != 0) {
        func_02027eec(M2C_FIELD(&data_02064e10, s32 *, 4) + 0x10C8);
    }
    func_02031bac(arg2);
    M2C_FIELD(arg2, s32 *, 0x134) = 0;
    M2C_FIELD(arg2, s32 *, 0x138) = 0;
    M2C_FIELD(arg2, s8 *, 0x12C)  = 0;
    if ((s32) M2C_FIELD(arg2, s32 *, 0x128) > 0) {
        func_0202f3e8(arg2);
        M2C_FIELD(arg2, s32 *, 0x128) = 0;
    }
    func_02027f3c(&data_02066878);
    if (M2C_FIELD(&data_02064e10, s32 *, 4) == 0) {
        return;
    }
    func_02027f3c(M2C_FIELD(&data_02064e10, s32 *, 4) + 0x10C8);
}
