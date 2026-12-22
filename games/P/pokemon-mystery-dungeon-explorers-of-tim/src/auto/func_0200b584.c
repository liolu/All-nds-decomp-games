#include "m2c.h"

s32 func_02001138();                    /* extern */
M2C_UNK func_0200738c();                            /* extern */
M2C_UNK func_020073b8();                            /* extern */
M2C_UNK func_02007428();                         /* extern */
M2C_UNK func_02007434();                    /* extern */
M2C_UNK func_02007478();            /* extern */
M2C_UNK func_020074cc();       /* extern */
M2C_UNK func_0200b3a0(); /* extern */
extern M2C_UNK data_0208b498;

void func_0200b584(void *arg0, s32 arg1) {
    s32 temp_r4;

    func_0200738c();
    func_02007428(arg0 + 0xC);
    func_02007434(arg0 + 0xC, arg1);
    func_02007478(arg0 + 0xC, arg0 + 4, 8);
    func_020074cc(arg0 + 0xC, 8, 0);
    temp_r4                   = M2C_FIELD(arg0, s32 *, 8) * 8;
    M2C_FIELD(arg0, s32 *, 0) = func_02001138(temp_r4, 0);
    func_02007478(arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0), temp_r4);
    func_0200b3a0(&data_0208b498, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), temp_r4, arg1);
    func_020073b8();
}
