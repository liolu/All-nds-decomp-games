/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02048b4c();                      /* extern */
M2C_UNK func_02049218();                      /* extern */
M2C_UNK func_02051644();                         /* extern */
M2C_UNK func_02051660();                      /* extern */
M2C_UNK func_02053f24();                      /* extern */
M2C_UNK func_02068620();                      /* extern */
M2C_UNK func_02069378();    /* extern */
M2C_UNK func_020694cc();                      /* extern */
M2C_UNK func_0206ad34();                      /* extern */
M2C_UNK func_0206c674();                      /* extern */
extern M2C_UNK data_020cdf70;

void *func_0204949c(void *arg0) {
    void *temp_r5;
    void *temp_r5_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020cdf70;
    func_02069378(arg0 + 4, 0, 0);
    func_02069378(arg0 + 4, 1, 0);
    temp_r5 = M2C_FIELD(arg0, void **, 0x6E4);
    if (temp_r5 != NULL) {
        func_0206c674(temp_r5);
        func_02051660(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x1089C);
    if (temp_r5_2 != NULL) {
        func_02053f24(temp_r5_2);
        func_02051660(temp_r5_2);
    }
    func_02051644(M2C_FIELD(arg0, s32 *, 0x11CF0));
    func_02051644(M2C_FIELD(arg0, s32 *, 0x11CF4));
    func_02049218(arg0 + 0x11CD4);
    func_0206ad34(arg0 + 0x118A4);
    func_0206ad34(arg0 + 0x11484);
    func_0206ad34(arg0 + 0x11064);
    func_02048b4c(arg0 + 0x108A4);
    func_02068620(arg0 + 0x6E8);
    func_0206ad34(arg0 + 0x294);
    func_020694cc(arg0 + 4);
    func_02051660(arg0);
    return arg0;
}
