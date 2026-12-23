/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eeff8();                         /* extern */
M2C_UNK func_020ef008();                    /* extern */
M2C_UNK func_020ef76c();                      /* extern */
M2C_UNK func_02121af0(); /* extern */
extern M2C_UNK data_02150bd0;
extern M2C_UNK data_02150c20;
extern M2C_UNK data_02150c6c;

void func_020f62e4(void **arg0, void *arg1) {
    void *temp_r2;
    void *temp_r4;

    temp_r2 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) == 3) {
        temp_r4                          = M2C_FIELD(arg1, void **, 4);
        M2C_FIELD(temp_r2, s32 *, 0x238) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x238) - 1);
        if ((s32) M2C_FIELD(temp_r2, s32 *, 0x238) < 0) {
            func_02121af0(&data_02150c6c, &data_02150c20, &data_02150bd0, 0xCD);
        }
        func_020ef008(M2C_FIELD(temp_r4, s32 *, 4), 2);
        func_020eeff8(M2C_FIELD(temp_r4, s32 *, 4));
        func_020ef76c(M2C_FIELD(temp_r4, void **, 0x18));
        M2C_FIELD(temp_r4, void **, 0x18) = NULL;
        func_020ef76c(M2C_FIELD(temp_r4, void **, 8));
        M2C_FIELD(temp_r4, void **, 8) = NULL;
    }
    func_020ef76c(M2C_FIELD(arg1, void **, 4));
    M2C_FIELD(arg1, void **, 4) = NULL;
    func_020ef76c(arg1);
}
