#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_020038ac(s32);                         /* extern */
M2C_UNK func_02003948(s32, M2C_UNK);                /* extern */
s32 func_02004510(s32);                             /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK func_ov111_020dc6e4();                      /* extern */
s32 func_ov111_020dca1c();                          /* extern */
M2C_UNK func_ov111_020dcad8();                      /* extern */
M2C_UNK func_ov111_020de108();                      /* extern */
M2C_UNK func_ov111_020debc8(M2C_UNK, M2C_UNK *);    /* extern */
M2C_UNK func_ov111_020df9ac();                      /* extern */
M2C_UNK func_ov111_020dfa58(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov111_020dfad4(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov111_020dfdfc();                          /* extern */
M2C_UNK func_ov111_020e08a0(M2C_UNK);               /* extern */
M2C_UNK func_ov111_020e6064();                      /* extern */
M2C_UNK func_ov111_020e6130();                      /* extern */
extern void *data_02038588;
extern M2C_UNK data_ov111_020e74f4;
extern M2C_UNK data_ov111_020e7774;

s32 func_ov111_020dc600(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    func_ov111_020e6064();
    func_ov111_020e6130();
    func_ov111_020df9ac();
    if (func_02004510(M2C_FIELD(data_02038588, s32 *, 0xA0)) == 0) {
        func_02003948(M2C_FIELD(data_02038588, s32 *, 0xA0), 0);
        func_020038ac(M2C_FIELD(data_02038588, s32 *, 0xA0));
        BGM_Fade(0);
    }
    if (func_ov111_020dca1c() != 1) {
        return -1;
    }
    func_ov111_020dc6e4();
    M2C_FIELD(&data_ov111_020e7774, s32 *, 0x410) =
        (s32) ((M2C_FIELD(&data_ov111_020e7774, s32 *, 0x410) & ~0x400000) | ((u32) (arg1 << 0x1F) >> 9));
    func_ov111_020debc8(2, &data_ov111_020e74f4);
    func_ov111_020de108();
    func_ov111_020e08a0(arg0);
    func_ov111_020dfa58(-0x10, 3);
    temp_r4 = func_ov111_020dfdfc();
    func_ov111_020dfad4(-0x10, 3);
    func_ov111_020dcad8();
    func_ov111_020e6064();
    GX_SetBankForBG(1);
    return temp_r4;
}
