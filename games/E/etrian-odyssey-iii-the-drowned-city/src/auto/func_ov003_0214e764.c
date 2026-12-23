/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_0206c0cc();                            /* extern */
M2C_UNK func_020a0100();                            /* extern */
void *func_ov003_0214df94();                        /* extern */
M2C_UNK func_ov003_0214e2fc();                      /* extern */
M2C_UNK func_ov003_0214e3a4();                      /* extern */
M2C_UNK func_ov003_0214e440();                      /* extern */
M2C_UNK func_ov003_0214e530();                      /* extern */
M2C_UNK func_ov003_0214e62c();                      /* extern */
M2C_UNK func_ov003_0214e6cc();                      /* extern */
extern M2C_UNK data_ov003_02166aec;

void func_ov003_0214e764(void) {
    func_ov003_0214e2fc();
    func_ov003_0214e3a4();
    func_ov003_0214e440();
    func_ov003_0214e530();
    func_ov003_0214e62c();
    func_ov003_0214e6cc();
    if (M2C_FIELD(&data_ov003_02166aec, s32 *, 4) != 0) {
        func_0202e430();
        M2C_FIELD(&data_ov003_02166aec, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_ov003_02166aec, s32 *, 8) != 0) {
        func_0202e430();
        M2C_FIELD(&data_ov003_02166aec, s32 *, 8) = 0;
    }
    func_0206c0cc();
    func_020a0100();
    if (M2C_FIELD(func_ov003_0214df94(), s32 *, 0x80) != 0) {
        func_02069430(M2C_FIELD(func_ov003_0214df94(), s32 *, 0x80));
        M2C_FIELD(func_ov003_0214df94(), s32 *, 0x80) = 0;
    }
    M2C_FIELD(&data_ov003_02166aec, s32 *, 0) = 0;
}
