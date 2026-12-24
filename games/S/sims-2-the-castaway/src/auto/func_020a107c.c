#include "m2c.h"

M2C_UNK func_0201baa4(s32, s32, s32);               /* extern */
M2C_UNK func_0201bcf8(s32);                         /* extern */
M2C_UNK func_020a0474(s32);                         /* extern */
s32 func_020a0798(s32, s32);                        /* extern */
M2C_UNK func_020a3e54(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020d6c5c;

void func_020a107c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        return;
    }
    func_020a0474(M2C_FIELD(arg0, s32 *, 4));
    func_0201baa4(M2C_FIELD(arg0, s32 *, 0x10), func_020a0798(M2C_FIELD(arg0, s32 *, 8), arg1), arg1);
    if (arg1 == 0) {
        return;
    }
    func_020a3e54(&data_020d6c5c);
    func_0201bcf8(M2C_FIELD(arg0, s32 *, 0x10));
}
