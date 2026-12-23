/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039f54();                     /* extern */
M2C_UNK func_0203a008();                            /* extern */
extern M2C_UNK data_020bc1cc;

void func_02031d64(void *arg0) {
    void **temp_r0;

    func_0203a008();
    if (func_02039f54(arg0, 0) != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 4);
        if (M2C_FIELD(&data_020bc1cc, u8 *, 8) != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x30)(temp_r0, 1);
            return;
        }
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x30)(temp_r0, 0);
    }
}
