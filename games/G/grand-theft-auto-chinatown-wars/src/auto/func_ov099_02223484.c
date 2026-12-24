/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov099_0222356c();                /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov099_022283e8;

void func_ov099_02223484(void *arg0) {
    func_020af454();
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        func_ov099_0222356c(arg0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_022283e8));
}
