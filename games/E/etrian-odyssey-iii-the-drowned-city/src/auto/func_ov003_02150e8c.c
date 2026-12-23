/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                      /* extern */
M2C_UNK func_0202e430();                            /* extern */
M2C_UNK func_02069430();                            /* extern */
M2C_UNK func_020b56e8();                            /* extern */
void *func_020d6b68();                              /* extern */
M2C_UNK func_020d6c30();                            /* extern */
M2C_UNK func_ov003_02150b68();                      /* extern */
M2C_UNK func_ov003_02150be4();                      /* extern */
M2C_UNK func_ov003_02150cf4();                      /* extern */
M2C_UNK func_ov003_02150e2c();                      /* extern */
extern s32 data_ov003_02166afc;

void func_ov003_02150e8c(void) {
    void *temp_r4;

    temp_r4 = func_020d6b68();
    func_ov003_02150b68();
    func_ov003_02150be4();
    func_ov003_02150cf4();
    func_ov003_02150e2c();
    func_020b56e8();
    if (data_ov003_02166afc != 0) {
        func_0202e430();
        data_ov003_02166afc = 0;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x20) != 0) {
        func_02069430();
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x20) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x24) != 0) {
        func_02069430();
        M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x91C), s32 *, 0x24) = 0;
    }
    func_0202b6e4(M2C_FIELD(temp_r4, void **, 0x91C));
    func_020d6c30();
}
