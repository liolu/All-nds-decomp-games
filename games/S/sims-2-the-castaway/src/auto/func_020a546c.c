#include "m2c.h"

s32 func_02079470(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_020a49a0(s32);                         /* extern */
M2C_UNK func_020a4b3c(s32, s32, void *, M2C_UNK);   /* extern */
M2C_UNK func_020a4e00(void *);                      /* extern */
extern M2C_UNK data_020d6c80;

void func_020a546c(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x5C)   = arg2;
    M2C_FIELD(arg0, void **, 0x50) = arg1;
    M2C_FIELD(arg1, s32 *, 0xC)    = arg3;
    M2C_FIELD(arg1, s32 *, 0x10)   = func_02079470(&data_020d6c80, arg2, arg3);
    func_020a4e00(arg1);
    func_020a49a0(M2C_FIELD(arg0, s32 *, 0x1C));
    func_020a4b3c(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x20), arg1, 0x20);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 2);
    M2C_FIELD(arg0, s32 *, 0x54) = 2;
}
