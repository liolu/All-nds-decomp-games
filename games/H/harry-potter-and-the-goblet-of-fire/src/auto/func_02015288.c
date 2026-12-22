/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void *func_0200d910();                   /* extern */
M2C_UNK func_0200d920();              /* extern */
M2C_UNK func_020162f4();                         /* extern */
extern M2C_UNK data_020ef65c;

s32 func_02015288(s32 arg0, void *arg1) {
    void *temp_r0;
    void *temp_r6;

    temp_r6 = (M2C_UNK *) ((s8 *) &data_020ef65c + (arg0 * 0x24));
    temp_r0 = func_0200d910(temp_r6 + 0xC, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_0200d920(temp_r6 + 0xC, temp_r0);
    M2C_FIELD(temp_r0, void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 8)      = temp_r0;
    func_020162f4(M2C_FIELD(temp_r0, s32 *, 8));
    return M2C_FIELD(temp_r0, s32 *, 8);
}
