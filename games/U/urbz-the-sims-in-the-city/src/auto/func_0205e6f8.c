/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_0205e8e8();             /* extern */
extern u8 data_0214211c;

void func_0205e6f8(void *arg0, void *arg1) {
    s32 var_r0;
    s32 var_r1;
    u16 temp_r0;
    u16 temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x105) != 2) {
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x105) != 2) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12A) != M2C_FIELD(arg1, u8 *, 0x12A)) {
        return;
    }
    if (data_0214211c == 0) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 8);
        switch (temp_r0) {                          /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                var_r1 = M2C_FIELD(arg0, s32 *, 0x124);
                break;
            case 2:                                     /* switch 1 */
                var_r1 = M2C_FIELD(arg0, s32 *, 0x120);
                break;
            default:                                    /* switch 1 */
                var_r1 = 0;
                break;
        }
        if (var_r1 > 0x08000000) {
            do {
                var_r1 -= 0x08000000;
            } while (var_r1 > 0x08000000);
        }
        temp_r0_2 = M2C_FIELD(arg1, u16 *, 8);
        switch (temp_r0_2) {                        /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                var_r0 = M2C_FIELD(arg1, s32 *, 0x124);
                break;
            case 2:                                     /* switch 2 */
                var_r0 = M2C_FIELD(arg1, s32 *, 0x120);
                break;
            default:                                    /* switch 2 */
                var_r0 = 0;
                break;
        }
        if (var_r0 > 0x08000000) {
            do {
                var_r0 -= 0x08000000;
            } while (var_r0 > 0x08000000);
        }
        if (var_r1 > var_r0) {
            func_0205e8e8(arg1, 8);
            func_02000e54(arg1, 9);
            return;
        }
        func_0205e8e8(arg0, 8);
        func_02000e54(arg0, 9);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x107) & 4) {
        func_0205e8e8(arg1, 8);
        func_02000e54(arg1, 9);
        return;
    }
    func_0205e8e8(arg0, 8);
    func_02000e54(arg0, 9);
}
