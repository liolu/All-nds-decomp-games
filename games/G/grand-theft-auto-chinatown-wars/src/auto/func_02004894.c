/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();                    /* extern */
extern M2C_UNK data_021726e0;

void func_02004894(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0xFFFF) {
        M2C_FIELD(*func_01ff95a0(&data_021726e0), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0);
    }
    if (M2C_FIELD(arg0, u16 *, 0) != 0xFFFF) {
        M2C_FIELD(*func_01ff95a0(&data_021726e0), u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 2);
    }
    M2C_FIELD(arg0, u16 *, 0) = 0xFFFFU;
    M2C_FIELD(arg0, u16 *, 2) = 0xFFFFU;
}
