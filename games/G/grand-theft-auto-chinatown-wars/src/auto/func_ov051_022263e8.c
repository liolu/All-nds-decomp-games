/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov051_0222e118;

void func_ov051_022263e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x36) == 0) {
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e118));
    }
    M2C_FIELD(arg0, s8 *, 0x35) = 1;
}
