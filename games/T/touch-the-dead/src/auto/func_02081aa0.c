/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080db8();                         /* extern */
extern M2C_UNK (*data_020ce254)(u16);
extern M2C_UNK data_020cff44;

void func_02081aa0(void *arg0) {
    M2C_UNK (*temp_r3)(u16, s32, u16);
    u16 temp_r0;

    func_02080db8(M2C_FIELD(arg0, u16 *, 2));
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02080d70(2);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 4);
    switch (temp_r0) {                              /* irregular */
        case 21:
            temp_r3 = *((M2C_UNK *) ((s8 *) &data_020cff44 + (M2C_FIELD(arg0, u16 *, 6) * 4)));
            if (temp_r3 != NULL) {
                temp_r3(M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10));
                return;
            }
        case 7:
            return;
        case 9:
            if (data_020ce254 != NULL) {
                data_020ce254(M2C_FIELD(arg0, u16 *, 0x12));
            }
            break;
    }
}
