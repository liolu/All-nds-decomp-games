/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d1d0(); /* extern */
s32 func_0206dea4();                         /* extern */
extern M2C_UNK data_ov003_02166a30;
extern M2C_UNK data_ov003_02166a3c;
extern M2C_UNK data_ov003_02166a48;

void func_ov003_0216408c(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0206dea4(arg1);
    switch (temp_r0) {                              /* irregular */
        case 22:
            func_0201d1d0(M2C_FIELD(arg0, s32 *, 4), -1, 1, 0, &data_ov003_02166a30);
            return;
        case 23:
            func_0201d1d0(M2C_FIELD(arg0, s32 *, 4), -1, 1, 0, &data_ov003_02166a3c);
            return;
        case 24:
            func_0201d1d0(M2C_FIELD(arg0, s32 *, 4), -1, 1, 0, &data_ov003_02166a48);
            return;
    }
}
