/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov082_02227bd4;
extern M2C_UNK data_ov082_02227cf4;
extern M2C_UNK data_ov082_022281d0;

void func_ov082_0222569c(s32 arg0) {
    s32 sp8[3];

    func_020a3818(sp8, &data_ov082_02227cf4);
    func_02018054(arg0 + 0x8AC, sp8, &data_ov082_02227bd4, 2, 7, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_022281d0));
}
