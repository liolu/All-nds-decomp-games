#include "m2c.h"

M2C_UNK func_020625ec();                      /* extern */
M2C_UNK func_02063890();                      /* extern */
M2C_UNK func_02065f78();                      /* extern */
M2C_UNK func_02066804();                            /* extern */
extern M2C_UNK data_020a24e8;

void *func_02062094(void *arg0) {
    func_02066804();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a24e8;
    M2C_FIELD(arg0, s32 *, 0x81C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x820)  = 0;
    M2C_FIELD(arg0, s32 *, 0x850)  = 0;
    M2C_FIELD(arg0, s32 *, 0x854)  = 0;
    M2C_FIELD(arg0, s32 *, 0x858)  = 0;
    M2C_FIELD(arg0, s32 *, 0x85C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x4A4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x894)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8B4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8B8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8C0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8C4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8BC)  = 1;
    M2C_FIELD(arg0, s32 *, 0x86C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x794)  = 1;
    M2C_FIELD(arg0, s32 *, 0x88C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x890)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 7;
    M2C_FIELD(arg0, s32 *, 0x8C8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8CC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x864)  = 0;
    M2C_FIELD(arg0, s32 *, 0x868)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8D0)  = 0x800;
    M2C_FIELD(arg0, s32 *, 0x8D8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8DC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x860)  = 0;
    M2C_FIELD(arg0, s32 *, 0x8D4)  = 1;
    func_020625ec(arg0);
    func_02065f78(arg0);
    func_02063890(arg0);
    return arg0;
}
