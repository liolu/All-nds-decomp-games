/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02003350();                     /* extern */
M2C_UNK func_020033cc();                         /* extern */
M2C_UNK func_02003bf8();                   /* extern */
void *func_0201a6b8();                              /* extern */
M2C_UNK func_0213b234();                         /* extern */
extern M2C_UNK data_02158830;
extern M2C_UNK data_0217212c;
extern M2C_UNK data_021721ac;

void func_0201b638(void) {
    void *temp_r0;

    if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
        func_0213b234(0);
        func_02003bf8(&data_0217212c);
        M2C_FIELD(&data_021721ac, s8 *, 9) = 0;
        temp_r0                            = func_02003350(&data_02158830);
        func_020033cc(temp_r0 + 4);
        M2C_FIELD(temp_r0, s8 *, 0xD0) = 0;
    }
}
