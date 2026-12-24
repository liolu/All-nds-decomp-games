/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009ad8();                      /* extern */
M2C_UNK func_0205aa10();            /* extern */
M2C_UNK func_020658dc();              /* extern */
M2C_UNK func_020685fc();                            /* extern */
extern M2C_UNK data_021e1224;
extern M2C_UNK data_021e1244;
extern void *data_021e1f78;
extern M2C_UNK data_021e273c;

void func_0206604c(void *arg0) {
    void *temp_r0;

    func_02009ad8(M2C_FIELD(arg0, void **, 0));
    func_0205aa10(M2C_FIELD(arg0, void **, 8), -0x100 - ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x30) >> 0xC), 0);
    M2C_FIELD(arg0, s32 *, 4) = 1;
    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 0xB) {
        M2C_FIELD(data_021e1f78, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e1f78, 1, 1);
    }
    func_020658dc(&data_021e1244, 2);
    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0xDC) != 0)) {
        func_020685fc();
    }
    M2C_FIELD(&data_021e1224, s8 *, 0x1E) = 0;
}
