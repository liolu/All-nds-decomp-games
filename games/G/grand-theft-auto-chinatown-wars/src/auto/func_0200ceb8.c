/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8160();                      /* extern */
M2C_UNK func_01ff8470();           /* extern */
void **func_01ff95a0();               /* extern */
extern M2C_UNK data_021726e0;

void func_0200ceb8(void *arg0, void *arg1, s32 arg2) {
    s32 sp4[3];
    s32 sp0[1];
    void *var_r4;

    if (arg2 != 0) {
        var_r4 = M2C_FIELD(arg1, s32 *, 0xC) + 0x14 + (0x3C * arg2);
    } else {
        var_r4 = M2C_FIELD(arg1, s32 *, 0xC) + 8;
    }
    func_01ff8160(arg0);
    if ((arg2 != 0) && (M2C_FIELD(M2C_FIELD(*func_01ff95a0(&data_021726e0, M2C_FIELD(arg1, u16 *, 0)), void **, 0xC), s32 *,
                                  0xC) != 0x1000)) {
        (*(s32 *) sp0) =
            M2C_FIELD(M2C_FIELD(*func_01ff95a0(&data_021726e0, M2C_FIELD(arg1, u16 *, 0)), void **, 0xC), s32 *, 0xC);
        func_01ff8470(sp4, var_r4 + 0x24, sp0);
        M2C_FIELD(arg0, s32 *, 0x14) = (*(s32 *) sp4);
        M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(sp4, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x1C) = M2C_FIELD(sp4, s32 *, 8);
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(var_r4, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(var_r4, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(var_r4, s32 *, 0x2C);
    }
    M2C_FIELD(arg0, s16 *, 6)    = (s16) M2C_FIELD(var_r4, s32 *, 0xC);
    M2C_FIELD(arg0, s16 *, 8)    = (s16) M2C_FIELD(var_r4, s32 *, 0x10);
    M2C_FIELD(arg0, s16 *, 0xA)  = (s16) M2C_FIELD(var_r4, s32 *, 0x14);
    M2C_FIELD(arg0, s16 *, 0)    = (s16) M2C_FIELD(var_r4, s32 *, 0);
    M2C_FIELD(arg0, s16 *, 2)    = (s16) M2C_FIELD(var_r4, s32 *, 4);
    M2C_FIELD(arg0, s16 *, 4)    = (s16) M2C_FIELD(var_r4, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0xC)  = (s16) M2C_FIELD(var_r4, s32 *, 0x18);
    M2C_FIELD(arg0, s16 *, 0xE)  = (s16) M2C_FIELD(var_r4, s32 *, 0x1C);
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) M2C_FIELD(var_r4, s32 *, 0x20);
}
