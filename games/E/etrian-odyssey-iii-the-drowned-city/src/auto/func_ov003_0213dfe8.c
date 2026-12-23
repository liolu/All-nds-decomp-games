/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_0202e430();                         /* extern */
M2C_UNK func_0204ad70();                            /* extern */
M2C_UNK func_02069430();                            /* extern */
M2C_UNK func_0206c0cc();                            /* extern */
M2C_UNK func_020853a4();                            /* extern */
M2C_UNK func_020a0100();                            /* extern */
M2C_UNK func_020a136c();                            /* extern */
void *func_ov003_0213dd68();                        /* extern */
M2C_UNK func_ov003_0213e11c();                      /* extern */
M2C_UNK func_ov003_0213e210();                      /* extern */
M2C_UNK func_ov003_0213e318();                      /* extern */
M2C_UNK func_ov003_0213e3cc();                      /* extern */
M2C_UNK func_ov003_0213e4a4();                      /* extern */
M2C_UNK func_ov003_0213e574();                      /* extern */
M2C_UNK func_ov003_0213e618();                      /* extern */
M2C_UNK func_ov003_0213e71c();                      /* extern */
M2C_UNK func_ov003_0213e7d0();                      /* extern */
M2C_UNK func_ov003_0213ea50();                      /* extern */
s32 func_ov003_02142420();                          /* extern */
M2C_UNK func_ov003_02142750();                      /* extern */
extern M2C_UNK data_ov003_02166ac4;

void func_ov003_0213dfe8(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0213dd68();
    if (M2C_FIELD(temp_r0, s32 *, 0x250) == 1) {
        if (M2C_FIELD(temp_r0, s32 *, 4) != 0) {
            func_0202b6e4();
        }
        func_ov003_0213e71c();
        func_ov003_0213e574();
        func_ov003_0213ea50();
        if (M2C_FIELD(temp_r0, s32 *, 0x98) != 0) {
            func_02069430();
            M2C_FIELD(temp_r0, s32 *, 0x98) = 0;
        }
        func_ov003_0213e11c();
        func_ov003_0213e210();
        func_ov003_0213e318();
        if (M2C_FIELD(temp_r0, s32 *, 0x24C) != 0) {
            func_ov003_0213e3cc();
        }
        func_ov003_0213e7d0();
        func_ov003_0213e4a4();
        func_ov003_0213e618();
    }
    func_020a0100();
    func_0204ad70();
    func_0206c0cc();
    func_0202e430(M2C_FIELD(&data_ov003_02166ac4, s32 *, 4));
    func_0202e430(M2C_FIELD(&data_ov003_02166ac4, s32 *, 8));
    if (func_ov003_02142420() != 0) {
        func_ov003_02142750();
        func_020a136c();
    }
    M2C_FIELD(&data_ov003_02166ac4, s32 *, 0) = 0;
    func_020853a4();
}
