/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a80f8();                   /* extern */
M2C_UNK func_020ab75c();                   /* extern */
M2C_UNK func_020abae8();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov095_02225a70();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov095_02228cc0;

void func_ov095_02225a0c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020a80f8(&data_021ec7a8);
        func_020abae8(&data_021ebfe3, 1);
        func_020ab75c(&data_021ebfe3);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1AF) == 0) {
        func_ov095_02225a70(arg0 + 0x584);
    }
    M2C_FIELD(arg0, s8 *, 0x1AA) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A9) = 0;
    M2C_FIELD(arg0, s8 *, 0x39)  = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228cc0));
}
