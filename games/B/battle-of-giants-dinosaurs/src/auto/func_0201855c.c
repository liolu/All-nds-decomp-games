/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02004edc();                      /* extern */
M2C_UNK func_0200ba38();                      /* extern */
M2C_UNK func_020185f0();                      /* extern */
M2C_UNK func_02018604();                      /* extern */
M2C_UNK func_02018618();                      /* extern */
M2C_UNK func_02018648();                      /* extern */
M2C_UNK func_0205cfe8();                            /* extern */
extern M2C_UNK data_020b1f4c;
extern M2C_UNK data_020b1f9c;

void *func_0201855c(void *arg0) {
    func_0205cfe8();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b1f4c;
    M2C_FIELD(arg0, M2C_UNK **, 0x68) = &data_020b1f9c;
    func_020185f0(arg0 + 0x84);
    func_02018604(arg0 + 0xA4);
    func_0200ba38(arg0 + 0xC4);
    func_02018618(arg0 + 0x148);
    func_02018618(arg0 + 0x154);
    func_02004edc(arg0 + 0x160);
    M2C_FIELD(arg0, s32 *, 0x560) = 0;
    func_02018648(arg0 + 0x564);
    M2C_FIELD(arg0, s32 *, 0x56C) = 0;
    M2C_FIELD(arg0, s32 *, 0x570) = 0;
    M2C_FIELD(arg0, s32 *, 0x574) = 0;
    M2C_FIELD(arg0, s32 *, 0x578) = 0;
    M2C_FIELD(arg0, s32 *, 0x57C) = 0;
    M2C_FIELD(arg0, s32 *, 0x580) = 0;
    M2C_FIELD(arg0, s32 *, 0x584) = 0;
    M2C_FIELD(arg0, s32 *, 0x588) = 0;
    return arg0;
}
