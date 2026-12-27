/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020b83ec();            /* extern */
s32 func_020b88f4();                             /* extern */
s32 func_020b89dc();                     /* extern */
M2C_UNK func_020c4cd4(); /* extern */
void *func_020c4d34();                              /* extern */
M2C_UNK func_020fa154();                      /* extern */
extern void *data_021eeec8;
extern void *data_021eeecc;

void func_020bb398(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r0;

    temp_r0 = func_020c4d34();
    if (M2C_FIELD(temp_r0, u16 *, 2) == 0) {
        return;
    }
    temp_r0_2 = func_020b88f4(arg0);
    temp_r0_3 = func_020b89dc(temp_r0_2, M2C_FIELD(temp_r0, u8 *, 0), M2C_FIELD(temp_r0, u8 *, 1));
    if (temp_r0_3 != 0) {
        func_020b83ec(temp_r0_3, temp_r0_2, M2C_FIELD(temp_r0, u8 *, 0), M2C_FIELD(temp_r0, u8 *, 1));
        if ((data_021eeec8 != NULL) && (M2C_FIELD(data_021eeec8, s32 *, 4) == arg0)) {
            func_020fa154(data_021eeec8 + 0x50);
        }
        if ((data_021eeecc != NULL) && (M2C_FIELD(data_021eeecc, s32 *, 4) == arg0)) {
            func_020fa154(data_021eeecc + 0x50);
        }
    }
    func_020c4cd4(arg0, 0, 0, 0, 0);
}
