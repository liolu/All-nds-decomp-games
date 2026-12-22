/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020a55ec();                      /* extern */
M2C_UNK func_020aa7cc();    /* extern */
M2C_UNK func_020aa860();    /* extern */
M2C_UNK func_020ab6d8();                      /* extern */
M2C_UNK func_020d68b0();                      /* extern */
extern M2C_UNK data_021114f4;
extern M2C_UNK data_021129ec;

void *func_02086a04(void *arg0) {
    s16 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021114f4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021129ec;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xA)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0xC)    = 5;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    func_020d68b0(arg0 + 0x1C);
    func_020d68b0(arg0 + 0x658);
    func_020d68b0(arg0 + 0xC94);
    func_020d68b0(arg0 + 0x12D0);
    func_020ab6d8(arg0 + 0x190C);
    func_020ab6d8(arg0 + 0x1998);
    M2C_FIELD(arg0, s32 *, 0x1A24) = 0;
    func_020a55ec(arg0 + 0x1A28);
    M2C_FIELD(arg0, s16 *, 0xA) = 0x10;
    temp_r1                     = M2C_FIELD(arg0, s16 *, 0xA);
    if ((s32) M2C_FIELD(arg0, s16 *, 8) > (s32) temp_r1) {
        M2C_FIELD(arg0, s16 *, 8) = temp_r1;
    }
    func_020aa860(arg0 + 0x190C, 5, 6);
    func_020aa7cc(arg0 + 0x1998, 5, 6);
    return arg0;
}
