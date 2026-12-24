/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_ov090_022278c0;
extern M2C_UNK data_ov090_02227eb8;

void func_ov090_02225f48(void *arg0) {
    func_020af454();
    func_02004c58(&data_ov090_02227eb8);
    M2C_FIELD(arg0, s32 *, 0x13C) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov090_022278c0));
}
