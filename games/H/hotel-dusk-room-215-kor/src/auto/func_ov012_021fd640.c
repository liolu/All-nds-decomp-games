#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
M2C_UNK func_0208c944();                      /* extern */
M2C_UNK func_020dbe14(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *), M2C_UNK *); /* extern */
extern M2C_UNK data_ov012_02208b80;
extern M2C_UNK data_ov012_02208bb0;
extern M2C_UNK func_0208c958;

void *func_ov012_021fd640(void *arg0, s16 arg1) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov012_02208b80;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov012_02208bb0;
    func_0208c944(arg0 + 0x8A0);
    func_020dbe14(arg0 + 0x8C0, 3, 0x20, func_0208c944, &func_0208c958);
    func_0208c944(arg0 + 0x920);
    func_020dbe14(arg0 + 0x940, 2, 0x20, func_0208c944, &func_0208c958);
    func_02089acc(arg0 + 0x988);
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xAF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAFC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB00) = 0;
    M2C_FIELD(arg0, s32 *, 0xB04) = 0;
    M2C_FIELD(arg0, s16 *, 0x2EC) = arg1;
    return arg0;
}
