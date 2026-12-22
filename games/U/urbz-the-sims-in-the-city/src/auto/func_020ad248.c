/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204bbc8();                         /* extern */
M2C_UNK func_02067d04();                /* extern */
M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */
M2C_UNK func_02097828();                            /* extern */
M2C_UNK func_020ad010();                      /* extern */
extern M2C_UNK data_02141ff0;
extern M2C_UNK data_021486a0;

s32 func_020ad248(void *arg0, void *arg1, s32 arg2) {
    s32 var_r4;
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg1, u16 *, 6);
    var_r4  = 1;
    switch (temp_r3) {                              /* irregular */
        case 0:
            if (arg2 == 0) {
                M2C_FIELD(arg0, s16 *, 0x48) = 0xC00;
            } else {
                M2C_FIELD(arg0, s16 *, 0x48) = 0;
            }
            func_020685f0(arg0, arg1, 0xA, 0x1C9, 6, 0x7F);
            M2C_FIELD(arg1, u16 *, 6) = 8U;
            break;
        case 8:
            if (M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0xC) & 0x400000) {
                if (M2C_FIELD(arg0, s16 *, 0x48) != 0) {
                    func_02067d04(M2C_FIELD(arg0, s32 *, 0x24), 3);
                    func_020ad010(arg0);
                } else {
                    func_02067d04(M2C_FIELD(arg0, s32 *, 0x24), 0);
                    func_0204bbc8(M2C_FIELD(&data_02141ff0, s32 *, 4));
                    func_02097828();
                    M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) | 8);
                }
                M2C_FIELD(arg1, u16 *, 6) = 1U;
            }
            break;
        case 1:
            func_02068564(arg0, arg1, 6, 4);
            var_r4 = 2;
            break;
    }
    return var_r4;
}
