/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041bf8();                            /* extern */
M2C_UNK func_02041cac();              /* extern */
s32 func_02041cf8();                        /* extern */
extern M2C_UNK data_020c464c;
extern M2C_UNK func_02044408;

void func_020443c4(void) {
    if (M2C_FIELD(&data_020c464c, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c464c, u16 *, 0) = 1U;
        M2C_FIELD(&data_020c464c, s32 *, 4) = 0;
        M2C_FIELD(&data_020c464c, s32 *, 8) = 0;
        func_02041bf8();
        do {

        } while (func_02041cf8(9, 1) == 0);
        *(s32 *) 0x027FFF90 = 0;
        func_02041cac(9, &func_02044408);
    }
}
