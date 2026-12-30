#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_0208b1a8();                      /* extern */
M2C_UNK func_020dbcac(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_ov012_022081ec;
extern M2C_UNK data_ov012_0220821c;
extern M2C_UNK func_0208b1bc;

void *func_ov012_021fcbd4(void *arg0, s16 arg1) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov012_022081ec;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov012_0220821c;
    func_0208b1a8(arg0 + 0x8A0);
    func_020dbcac(arg0 + 0x8C0, 3, 0x20, func_0208b1a8, &func_0208b1bc);
    func_0208b1a8(arg0 + 0x920);
    func_020dbcac(arg0 + 0x940, 2, 0x20, func_0208b1a8, &func_0208b1bc);
    func_020891fc(arg0 + 0x988);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    M2C_FIELD(arg0, s16 *, 0x2EC) = arg1;
    return arg0;
}
