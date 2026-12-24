/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020ab7c8();                   /* extern */
M2C_UNK func_020abae8();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_ov095_02228cb8;

void func_ov095_02225d90(void *arg0, s32 arg1) {
    func_020af454();
    if (arg1 != 0) {
        func_020abae8(&data_021ebfe3, M2C_FIELD(arg0, s32 *, 0x5CC));
        func_020ab7c8(&data_021ebfe3);
    }
    M2C_FIELD(arg0, s8 *, 0x39) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228cb8));
}
