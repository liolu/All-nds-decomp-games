/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov109_0222f210;

void func_ov109_0222589c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD(arg0, s32 *, 0x98) | 8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222f210));
}
