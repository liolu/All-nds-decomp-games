/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0205209c();                         /* extern */
M2C_UNK func_0205299c();                /* extern */
M2C_UNK func_0206f780();                      /* extern */
M2C_UNK func_020b1864();                      /* extern */
M2C_UNK func_ov000_021eb3f4();                   /* extern */

void func_02054a48(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xB8);
    if (M2C_FIELD(temp_r1, s32 *, 0x658) == 0x2B) {
        func_020b1864(M2C_FIELD(temp_r1, void **, 0x678));
        temp_r0 = M2C_FIELD(arg0, void **, 0xB8);
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0xC4)(temp_r0, 0x66);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x658) == 0x37) {
        func_ov000_021eb3f4(M2C_FIELD(arg0, s32 *, 0x198));
    }
    func_0205299c(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x614), 0x31);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), void **, 0x678), s32 *, 4) = 0;
    func_0206f780(M2C_FIELD(arg0, void **, 0xB8));
    func_0205209c(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x67C));
}
