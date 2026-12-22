#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
M2C_UNK func_02030738();                      /* extern */
s32 func_02030748();                          /* extern */
M2C_UNK func_02036dc4();                      /* extern */
M2C_UNK func_0206b038();                  /* extern */
s32 func_0206b240();                                /* extern */
M2C_UNK func_0206f2fc();                      /* extern */
M2C_UNK func_0206f684();                      /* extern */
M2C_UNK func_0206f718();                      /* extern */
M2C_UNK func_0206f788();             /* extern */
M2C_UNK func_0206faa0();                      /* extern */
s32 func_0206fba4();                          /* extern */
M2C_UNK func_0206fce0();                      /* extern */
s32 func_0206fd1c();                          /* extern */

void func_02070890(void *arg0) {
    u8 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x124);
    if (func_0206b240() != 0) {
        return;
    }
    func_0206f788(arg0, 0);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xD);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0206faa0(arg0);
            M2C_FIELD(arg0, u8 *, 0xD) = 1U;
        /* fallthrough */
        case 1:
            func_0206fce0(arg0);
            if (func_02030748(arg0) != 0) {
                M2C_FIELD(temp_r4, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xD0) & ~0x8000);
                func_0206b038(temp_r4, M2C_FIELD(arg0, u8 *, 0x12C));
            }
            if (func_0206fd1c(arg0) != 0) {
                func_0206f684(arg0);
                func_02028d00(arg0);
                return;
            }
        default:
            if (func_0206fba4(arg0) != 0) {
                return;
            }
            func_02030738(arg0);
            func_02036dc4(arg0);
            func_0206f718(arg0);
            func_0206f2fc(arg0);
            return;
    }
}
