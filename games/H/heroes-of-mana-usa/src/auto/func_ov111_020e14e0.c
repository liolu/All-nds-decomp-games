#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK func_020038ac(s32);                         /* extern */
M2C_UNK func_02003948(s32, M2C_UNK);                /* extern */
s32 func_02004510(s32);                             /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK func_ov111_020e15c4();                      /* extern */
s32 func_ov111_020e18fc();                          /* extern */
M2C_UNK func_ov111_020e19b8();                      /* extern */
M2C_UNK func_ov111_020e2fe8();                      /* extern */
M2C_UNK func_ov111_020e3aa8(M2C_UNK, M2C_UNK *);    /* extern */
M2C_UNK func_ov111_020e488c();                      /* extern */
M2C_UNK func_ov111_020e4938(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov111_020e49b4(M2C_UNK, M2C_UNK);      /* extern */
s32 func_ov111_020e4cdc();                          /* extern */
M2C_UNK func_ov111_020e5780(M2C_UNK);               /* extern */
M2C_UNK func_ov111_020eaf44();                      /* extern */
M2C_UNK func_ov111_020eb010();                      /* extern */
extern void *data_0203678c;
extern M2C_UNK data_ov111_020ec3d4;
extern M2C_UNK data_ov111_020ec654;

s32 func_ov111_020e14e0(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    func_ov111_020eaf44();
    func_ov111_020eb010();
    func_ov111_020e488c();
    if (func_02004510(M2C_FIELD(data_0203678c, s32 *, 0xA0)) == 0) {
        func_02003948(M2C_FIELD(data_0203678c, s32 *, 0xA0), 0);
        func_020038ac(M2C_FIELD(data_0203678c, s32 *, 0xA0));
        BGM_Fade(0);
    }
    if (func_ov111_020e18fc() != 1) {
        return -1;
    }
    func_ov111_020e15c4();
    M2C_FIELD(&data_ov111_020ec654, s32 *, 0x410) =
        (s32) ((M2C_FIELD(&data_ov111_020ec654, s32 *, 0x410) & ~0x400000) | ((u32) (arg1 << 0x1F) >> 9));
    func_ov111_020e3aa8(2, &data_ov111_020ec3d4);
    func_ov111_020e2fe8();
    func_ov111_020e5780(arg0);
    func_ov111_020e4938(-0x10, 3);
    temp_r4 = func_ov111_020e4cdc();
    func_ov111_020e49b4(-0x10, 3);
    func_ov111_020e19b8();
    func_ov111_020eaf44();
    GX_SetBankForBG(1);
    return temp_r4;
}
