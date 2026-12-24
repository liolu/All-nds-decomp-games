/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b44e8();              /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_ov074_022246a0();         /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov074_0222ec10;

void func_ov074_0222b1b8(s32 arg0, s32 arg1) {
    func_020b44e8(&data_021ebfe8, 0x9C4);
    func_020b785c(arg0 + 0x1C, arg1);
    func_ov074_022246a0(arg0, 1, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222ec10));
}
