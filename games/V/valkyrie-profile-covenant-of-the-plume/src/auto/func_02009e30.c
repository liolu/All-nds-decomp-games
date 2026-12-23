/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02005328(void *);                      /* extern */
s32 func_02006a40();                                /* extern */
M2C_UNK func_02006a54(s32);                         /* extern */
M2C_UNK func_020088fc(void *, s32);                 /* extern */
s32 func_02009534(void *);                          /* extern */
M2C_UNK func_02009748();                            /* extern */

void func_02009e30(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r5;

    if (M2C_FIELD(arg0, volatile s32 *, 0x1C) & 0x100) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, volatile s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x1C) & ~0x100);
        func_020088fc(M2C_FIELD(arg0, void **, 0x24), arg1);
        if (func_02009534(arg0) == 0) {
            return;
        }
        func_02009748();
        return;
    }
    temp_r5                                  = M2C_FIELD(arg0, void **, 0x24);
    temp_r0                                  = func_02006a40();
    M2C_FIELD(temp_r5, volatile s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, volatile s32 *, 0x1C)    = (s32) (M2C_FIELD(arg0, volatile s32 *, 0x1C) & ~0x200);
    func_02005328(arg0 + 0xC);
    func_02006a54(temp_r0);
}
