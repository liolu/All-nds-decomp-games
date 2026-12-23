/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018c70();                      /* extern */
M2C_UNK func_0201aab8();                      /* extern */
M2C_UNK func_0201ab14();                      /* extern */
M2C_UNK func_0201ac0c();               /* extern */
M2C_UNK func_020241a0();                      /* extern */
M2C_UNK func_02026b60();                      /* extern */
M2C_UNK func_0203b81c();                      /* extern */
extern M2C_UNK data_020b285c;

void *func_0201ab68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b285c;
    func_0201ac0c(M2C_FIELD(arg0, s32 *, 0x3D4), 0, 0);
    func_02026b60(arg0 + 0x56C);
    func_0201aab8(arg0 + 0x550);
    func_0201ab14(arg0 + 0x4F0);
    func_020241a0(arg0 + 0x3D8);
    func_02018c70(arg0);
    func_0203b81c(arg0);
    return arg0;
}
