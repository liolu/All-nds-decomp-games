/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003cf0();                       /* extern */
M2C_UNK func_02007ac4();      /* extern */
M2C_UNK func_0200c408();            /* extern */
M2C_UNK func_02055e94();                            /* extern */
M2C_UNK func_0205682c();                      /* extern */
M2C_UNK func_0206a880();                      /* extern */
extern M2C_UNK data_0217212c;
extern M2C_UNK data_0217216c;
extern M2C_UNK data_027e0118;

void func_02056674(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    func_02055e94();
    func_0205682c(arg0);
    if ((func_02003cf0(&data_0217212c) != 0) && (M2C_FIELD(arg0, u8 *, 0xD4) == 0)) {
        func_0206a880(arg0);
        temp_r1 = M2C_FIELD(arg0, void **, 0xD8);
        if (temp_r1 != NULL) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
            M2C_FIELD(arg0, void **, 0xD8) = NULL;
        }
        if ((M2C_FIELD(arg0, u8 *, 0xD5) != 0) || (M2C_FIELD(arg0, u8 *, 0xE0) != 0)) {
            M2C_FIELD(arg0, s32 *, 0xDC) = 0;
            M2C_FIELD(arg0, u8 *, 0xD5)  = 0U;
            M2C_FIELD(arg0, u8 *, 0xE0)  = 0U;
            temp_r0                      = M2C_FIELD(arg0, void **, 0x68);
            if (M2C_FIELD(temp_r0, s32 *, 0x70) != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x24)(temp_r0, 0, 1);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xD5) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0xD8);
        func_0200c408(temp_r0_2, M2C_FIELD(&data_0217216c, u16 *, 8) - 8,
                      (M2C_FIELD(&data_0217216c, u16 *, 0xA) + 0x108) - M2C_FIELD(temp_r0_2, u8 *, 0x15));
    }
}
