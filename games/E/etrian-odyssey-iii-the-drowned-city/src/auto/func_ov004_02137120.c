/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
M2C_UNK func_02032e14();                         /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_ov000_01ff9d80();               /* extern */
void *func_ov004_02136d78();                        /* extern */
M2C_UNK func_ov004_02136e3c();                      /* extern */
M2C_UNK func_ov004_02136eec();                      /* extern */
M2C_UNK func_ov004_021398a4();                      /* extern */
M2C_UNK func_ov004_02139904();                      /* extern */
M2C_UNK func_ov004_0213df04();                      /* extern */
M2C_UNK func_ov004_0213e128();      /* extern */
extern M2C_UNK data_ov004_021456e0;

void func_ov004_02137120(void) {
    void *temp_r4;

    temp_r4 = func_ov004_02136d78();
    func_ov004_0213e128(0, 7);
    func_ov004_0213df04();
    func_ov004_02136eec();
    func_ov004_021398a4();
    func_ov004_02139904();
    func_02032e14(M2C_FIELD(temp_r4, s32 *, 4));
    func_ov004_02136e3c();
    func_02069430(M2C_FIELD(temp_r4, s32 *, 0x9C));
    if (M2C_FIELD(&data_ov004_021456e0, s32 *, 0) != 0) {
        func_0202e430();
        M2C_FIELD(&data_ov004_021456e0, s32 *, 0) = 0;
    }
    func_ov000_01ff9d80(0);
    M2C_FIELD(&data_ov004_021456e0, s32 *, 4) = 0;
}
