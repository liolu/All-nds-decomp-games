#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_0203d4cc(M2C_UNK);                     /* extern */
M2C_UNK func_02059958();                            /* extern */
extern M2C_UNK data_020f05bc;

void func_0203500c(void *arg0) {
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0x90));
    M2C_FIELD(arg0, s32 *, 0x90)          = 0;
    M2C_FIELD(&data_020f05bc, s32 *, 0xC) = 0;
    func_0203d4cc(1);
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return;
    }
    func_02059958();
    func_02019a50();
}
