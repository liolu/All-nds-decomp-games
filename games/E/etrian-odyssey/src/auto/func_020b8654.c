#include "m2c.h"

s32 func_02015cd8();                                /* extern */
s32 func_02016d1c();                                /* extern */
M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174d8(s32);                         /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_0204a44c(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0204bef4(M2C_UNK);                     /* extern */
extern void *data_020f2e94;

void func_020b8654(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        return;
    }
    if (func_02016d1c() >= 0x1C) {
        return;
    }
    if (arg1 != func_02015cd8()) {
        return;
    }
    func_020174d8(arg0);
    func_02017470(0xD0D0D0FF);
    func_0204bef4(1);
    func_02017528();
    func_0204a44c(1, M2C_FIELD(data_020f2e94, s32 *, 0xC), 0x80, 0x60, 0x3F800000, 0, 0x22);
    func_02017528();
    func_0204bef4(0);
    func_0201748c();
    func_020174d8(0x1F);
}
