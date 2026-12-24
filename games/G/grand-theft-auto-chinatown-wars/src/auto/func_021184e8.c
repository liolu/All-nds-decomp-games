/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021111fc();                         /* extern */
M2C_UNK func_0211120c();                    /* extern */
M2C_UNK func_02111970();                      /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216e5a8;
extern M2C_UNK data_0216e5f8;
extern M2C_UNK data_0216e644;

void func_021184e8(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r4;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r4                          = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r2, s32 *, 0x238) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x238) - 1);
        if ((s32) M2C_FIELD(temp_r2, s32 *, 0x238) < 0) {
            func_02143468(&data_0216e644, &data_0216e5f8, &data_0216e5a8, 0xCD);
        }
        func_0211120c(M2C_FIELD(temp_r4, s32 *, 4), 2);
        func_021111fc(M2C_FIELD(temp_r4, s32 *, 4));
        func_02111970(M2C_FIELD(temp_r4, void **, 0x18));
        M2C_FIELD(temp_r4, void **, 0x18) = NULL;
        func_02111970(M2C_FIELD(temp_r4, void **, 8));
        M2C_FIELD(temp_r4, void **, 8) = NULL;
    }
    func_02111970(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_02111970(arg1);
}
