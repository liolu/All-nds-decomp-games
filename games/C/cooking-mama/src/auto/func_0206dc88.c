/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02006440();                            /* extern */
s32 func_0202b024(); /* extern */
M2C_UNK func_0202b1a0();                         /* extern */
extern M2C_UNK data_02113844;

void func_0206dc88(s16 arg0, s16 arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;

    if (arg3 >= 0xA) {
        func_02006440();
    }
    temp_r0 = ((s32 *) &data_02113844)[arg3];
    if (temp_r0 == 0) {
        return;
    }
    func_0202b1a0(temp_r0 + 0x20);
    M2C_FIELD(((s32 *) &data_02113844)[arg3], s32 *, 0x20) =
        func_0202b024(1, M2C_FIELD(((s32 *) &data_02113844)[arg3], s32 *, 0x1C), 0, arg2, 0);
    M2C_FIELD(M2C_FIELD(((s32 *) &data_02113844)[arg3], void **, 0x20), s16 *, 6)   = arg0;
    M2C_FIELD(M2C_FIELD(((s32 *) &data_02113844)[arg3], void **, 0x20), s16 *, 8)   = arg1;
    M2C_FIELD(M2C_FIELD(((s32 *) &data_02113844)[arg3], void **, 0x20), s16 *, 0xA) = 0xA;
    M2C_FIELD(((s32 *) &data_02113844)[arg3], s32 *, 0x24)                          = 8;
}
