/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227b58;

void func_ov069_0222242c(void *arg0) {
    func_020af454();
    func_020a8444(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0x96, 0, 0, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x1F) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227b58));
}
