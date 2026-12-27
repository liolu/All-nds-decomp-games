#include "m2c.h"

s32 func_02007cc0();                        /* extern */
M2C_UNK func_02007d10();          /* extern */
M2C_UNK func_02007f14();                 /* extern */
s32 func_0203c868();              /* extern */
s32 func_0203c874();                  /* extern */
extern M2C_UNK data_020cff18;
extern M2C_UNK data_020cff28;

s32 func_02044bcc(void *arg0, s32 arg1, s16 arg2) {
    s32 temp_r0;
    void *temp_r1;

    if (arg1 == 0) {
        return 0;
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), s32 *, 0x60) = func_0203c868(0x10, &data_020cff18);
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), void **, 0x60), s32 *, 4) = arg1;
    temp_r0 = func_02007cc0(M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), void **, 0x60), s32 *, 4),
                            M2C_FIELD(arg0, s32 *, 0x58));
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), void **, 0x60), s32 *, 8) =
        func_0203c874((temp_r0 * 2) - temp_r0, &data_020cff28);
    temp_r1 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), void **, 0x60);
    func_02007d10(M2C_FIELD(temp_r1, s32 *, 8), M2C_FIELD(temp_r1, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x58),
                  M2C_FIELD(arg0, s32 *, 0x5C));
    func_02007f14(arg0, M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), void **, 0x60), s32 *, 8));
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), void **, 0x60), s16 *, 0xC) = arg2;
    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xAE) * 4)), void **, 0x60), s16 *, 0xE) = 0;
    M2C_FIELD(arg0, u8 *, 0xAE) = (u8) (M2C_FIELD(arg0, u8 *, 0xAE) + 1);
    return 1;
}
