/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204bbc8();                         /* extern */
M2C_UNK func_02067d04();             /* extern */
M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */
s32 func_0206b50c();                          /* extern */
M2C_UNK func_02097828();                            /* extern */
M2C_UNK func_020a602c();                      /* extern */
M2C_UNK func_020a6084();                      /* extern */
extern M2C_UNK data_02141ff0;

s32 func_020a6238(void *arg0, void *arg1, s32 arg2) {
    s32 var_r4;
    u16 temp_r3;
    u8 temp_r1;
    void *temp_r0;

    temp_r3 = M2C_FIELD(arg1, u16 *, 6);
    var_r4  = 1;
    switch (temp_r3) {                              /* irregular */
        case 0x0:
            if (arg2 == 0) {
                M2C_FIELD(arg0, s16 *, 0x48) = 0x100;
            } else {
                M2C_FIELD(arg0, s16 *, 0x48) = 0;
            }
            func_020685f0(arg0, arg1, 0xA, 0x13C, 6, 0x7F);
            M2C_FIELD(arg1, u16 *, 6) = 0x43U;
            break;
        case 0x43:
            if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0xC) & 0x400000) {
                if (arg2 == 0) {
                    temp_r0 = M2C_FIELD(arg0, void **, 0x24);
                    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x12);
                    if ((temp_r1 == 3) || (temp_r1 == 5)) {
                        func_02067d04(temp_r0, 3);
                    } else {
                        func_02067d04(temp_r0, 1);
                    }
                    if (func_0206b50c(arg0) == 0) {
                        func_020a6084(arg0);
                        func_020a602c(arg0);
                    } else {
                        func_02067d04(M2C_FIELD(arg0, void **, 0x24), 2);
                    }
                } else {
                    func_02067d04(M2C_FIELD(arg0, void **, 0x24), 2);
                    func_0204bbc8(M2C_FIELD(&data_02141ff0, s32 *, 4));
                    func_02097828();
                }
                M2C_FIELD(arg1, u16 *, 6) = 1U;
            }
            break;
        case 0x1:
            func_02068564(arg0, arg1, 6, 4);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
