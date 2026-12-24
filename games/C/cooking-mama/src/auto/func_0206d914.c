/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202b024(); /* extern */
s32 func_0202f564();              /* extern */
extern M2C_UNK data_02113804;
extern M2C_UNK func_0206d580;
extern M2C_UNK func_0206d734;

void func_0206d914(s32 arg0, M2C_UNK arg1, s16 arg2, s16 arg3, s32 arg4) {
    void *temp_r4;

    if (arg0 >= 0x10) {
        return;
    }
    if (((s32 *) &data_02113804)[arg0] != 0) {
        return;
    }
    ((s32 *) &data_02113804)[arg0]                                                  = func_0202f564(&func_0206d734, 0x12);
    M2C_FIELD(((s32 *) &data_02113804)[arg0], s32 *, 0x1C)                          = func_0202b024(1, arg1, arg4, -1, 1);
    M2C_FIELD(M2C_FIELD(((s32 *) &data_02113804)[arg0], void **, 0x1C), s16 *, 6)   = arg2;
    M2C_FIELD(M2C_FIELD(((s32 *) &data_02113804)[arg0], void **, 0x1C), s16 *, 8)   = arg3;
    M2C_FIELD(M2C_FIELD(((s32 *) &data_02113804)[arg0], void **, 0x1C), s16 *, 0xA) = 0xA;
    M2C_FIELD(M2C_FIELD(((s32 *) &data_02113804)[arg0], void **, 0x1C), s16 *, 0xE) = 0;
    temp_r4                                                     = M2C_FIELD(((s32 *) &data_02113804)[arg0], void **, 0x1C);
    M2C_FIELD(temp_r4, u16 *, 0xC)                              = (u16) M2C_FIELD(temp_r4, u16 *, 0xE);
    M2C_FIELD(((s32 *) &data_02113804)[arg0], s32 *, 0x20)      = arg0;
    M2C_FIELD(((s32 *) &data_02113804)[arg0], s32 *, 0x24)      = (s32) (arg0 * 3);
    M2C_FIELD(((s32 *) &data_02113804)[arg0], M2C_UNK **, 0x14) = &func_0206d580;
}
