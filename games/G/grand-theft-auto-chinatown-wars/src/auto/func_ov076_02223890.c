/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov076_02222630();            /* extern */
extern M2C_UNK data_ov076_02226d48;

void func_ov076_02223890(void *arg0) {
    M2C_UNK sp0;
    s32 var_r0;

    func_02002008(&sp0, 0x32);
    if (func_ov076_02222630(M2C_FIELD(arg0, s32 *, 0x24), &sp0) == 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226d48));
}
