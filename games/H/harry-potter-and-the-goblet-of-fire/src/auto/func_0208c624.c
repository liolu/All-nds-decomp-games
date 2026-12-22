/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a5d0();                      /* extern */
M2C_UNK func_0203f99c();                      /* extern */
M2C_UNK func_02041808();                      /* extern */
M2C_UNK func_0206d6f4();                            /* extern */
extern M2C_UNK data_020d52fc;

void *func_0208c624(void *arg0) {
    func_0206d6f4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d52fc;
    func_0203a5d0(arg0 + 0x68);
    func_0203a5d0(arg0 + 0x6C);
    func_0203a5d0(arg0 + 0x70);
    func_0203a5d0(arg0 + 0x74);
    func_0203a5d0(arg0 + 0x78);
    func_02041808(arg0 + 0x7C);
    func_02041808(arg0 + 0x84);
    func_0203f99c(arg0 + 0x8C);
    func_02041808(arg0 + 0xB4);
    func_02041808(arg0 + 0xBC);
    func_02041808(arg0 + 0xC4);
    func_02041808(arg0 + 0xCC);
    func_02041808(arg0 + 0xD4);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    return arg0;
}
