/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab48();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov090_02226f84();                /* extern */
M2C_UNK func_ov090_02227030();                /* extern */
M2C_UNK func_ov090_02227058();                /* extern */
M2C_UNK func_ov090_022271e0();                /* extern */
M2C_UNK func_ov090_02227288();                /* extern */
extern M2C_UNK data_ov090_02228088;

void *func_ov090_02226f00(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov090_02228088;
    func_ov090_02226f84(arg0 + 0x1C);
    func_020b8d1c(arg0 + 0x100);
    func_020aab48(arg0 + 0x110);
    func_ov090_02227030(arg0 + 0x114);
    func_020b8d1c(arg0 + 0x148);
    func_ov090_02227058(arg0 + 0x150);
    func_ov090_022271e0(arg0 + 0x750);
    func_ov090_02227288(arg0 + 0xB80);
    M2C_FIELD(arg0, s32 *, 0xB74) = 0;
    M2C_FIELD(arg0, s32 *, 0xB6C) = 0;
    M2C_FIELD(arg0, s32 *, 0xB60) = 0;
    M2C_FIELD(arg0, s8 *, 0xC74)  = 0;
    M2C_FIELD(arg0, s32 *, 0xB7C) = -1;
    return arg0;
}
