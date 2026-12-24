/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020bf4f0();   /* extern */
M2C_UNK func_ov056_02225648();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov056_0222b1ac;
extern M2C_UNK data_ov056_0222b9a0;

void func_ov056_02225610(s32 arg0) {
    s32 sp0[3];

    func_ov056_02225648();
    func_020a3818(sp0, &data_ov056_0222b1ac);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b9a0));
}
