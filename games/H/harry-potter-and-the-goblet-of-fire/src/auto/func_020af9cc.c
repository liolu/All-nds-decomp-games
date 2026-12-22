/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02038ff8();                            /* extern */
M2C_UNK func_0206d74c();                      /* extern */
extern s32 data_020d60e0;
extern s32 data_020d60e4;
extern s32 data_020d60ec;

void func_020af9cc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
        M2C_FIELD(arg0, s32 *, 0xE4) = (s32) data_020d60ec;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) data_020d60e0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xFC) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        func_02038ff8();
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) data_020d60e4;
    func_0206d74c(arg0);
}
