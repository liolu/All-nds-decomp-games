/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a243c();                      /* extern */
M2C_UNK func_020a297c();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov011_022255b0();                /* extern */
M2C_UNK func_ov011_022256c0();                /* extern */
M2C_UNK func_ov011_0222571c();                /* extern */
extern M2C_UNK data_ov011_02227170;

void *func_ov011_02225528(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov011_02227170;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    func_020b8d1c(arg0 + 0x48);
    func_020a297c(arg0 + 0x54);
    func_ov011_022255b0(arg0 + 0x5C);
    func_ov011_022256c0(arg0 + 0x75C);
    func_020a243c(arg0 + 0x97C);
    func_020a14b8(arg0 + 0x980);
    func_ov011_0222571c(arg0 + 0x988);
    M2C_FIELD(arg0, s32 *, 0x50)  = 0;
    M2C_FIELD(arg0, s32 *, 0x9B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x9BC) = 0;
    M2C_FIELD(arg0, s8 *, 0x9C0)  = 0;
    return arg0;
}
