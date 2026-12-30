#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
M2C_UNK func_020ddb68(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_ov012_0220b6ec;
extern M2C_UNK data_ov012_0220b71c;
extern M2C_UNK func_0208c904;

void *func_ov012_02200094(void *arg0, s16 arg1) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov012_0220b6ec;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov012_0220b71c;
    func_0208c8f0(arg0 + 0x8A0);
    func_020ddb68(arg0 + 0x8C0, 3, 0x20, func_0208c8f0, &func_0208c904);
    func_0208c8f0(arg0 + 0x920);
    func_020ddb68(arg0 + 0x940, 2, 0x20, func_0208c8f0, &func_0208c904);
    func_0208a5c0(arg0 + 0x988);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    M2C_FIELD(arg0, s16 *, 0x2EC) = arg1;
    return arg0;
}
