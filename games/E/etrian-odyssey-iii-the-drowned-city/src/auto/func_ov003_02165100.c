/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c79cc();                    /* extern */
M2C_UNK func_ov003_0213a1b8();               /* extern */
M2C_UNK func_ov003_0213a224();              /* extern */
s16 func_ov003_0213a370();                          /* extern */
s16 func_ov003_0213a390();                   /* extern */
M2C_UNK func_ov003_02163f0c();       /* extern */
M2C_UNK func_ov003_02164030();           /* extern */
M2C_UNK func_ov003_02164064();                /* extern */
M2C_UNK func_ov003_0216408c();           /* extern */
M2C_UNK func_ov003_02164138();           /* extern */
M2C_UNK func_ov003_02164174();                /* extern */
extern void *data_ov003_02166bd4;

void func_ov003_02165100(void) {
    void *temp_r5;

    temp_r5 = data_ov003_02166bd4;
    func_ov003_0213a224(M2C_FIELD(temp_r5, s32 *, 0x28), M2C_FIELD(temp_r5, s32 *, 0x24));
    func_ov003_0213a1b8(1);
    func_ov003_02163f0c(temp_r5, 1);
    M2C_FIELD(temp_r5, s32 *, 0x18) = 3;
    M2C_FIELD(temp_r5, s16 *, 0x3A) = func_ov003_0213a390(0);
    if (func_020c79cc(func_ov003_0213a370(), 0) == 0) {
        M2C_FIELD(temp_r5, s16 *, 0x38) = 0;
    } else {
        M2C_FIELD(temp_r5, s16 *, 0x38) = func_ov003_0213a370();
    }
    if (func_020c79cc(M2C_FIELD(temp_r5, s16 *, 0x3A), 0) != 0) {
        func_ov003_02164030(temp_r5, M2C_FIELD(temp_r5, s16 *, 0x3A));
        func_ov003_02164138(temp_r5, M2C_FIELD(temp_r5, s16 *, 0x3A));
    } else {
        func_ov003_02164064(temp_r5);
        func_ov003_02164174(temp_r5);
    }
    func_ov003_0216408c(temp_r5, M2C_FIELD(temp_r5, s16 *, 0x3A));
}
