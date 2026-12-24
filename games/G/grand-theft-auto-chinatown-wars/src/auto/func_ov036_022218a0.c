/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af480();          /* extern */
s32 func_ov036_02222454();            /* extern */
extern M2C_UNK data_ov036_02227c08;

void func_ov036_022218a0(s32 arg0) {
    M2C_UNK sp0;

    func_02002008(&sp0, 0x32);
    if (func_ov036_02222454(arg0, &sp0) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov036_02227c08));
    }
}
