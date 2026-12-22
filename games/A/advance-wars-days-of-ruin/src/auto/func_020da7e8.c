#include "m2c.h"

M2C_UNK func_01ffa8c4();             /* extern */
M2C_UNK func_ov009_02225d88();     /* extern */
M2C_UNK func_ov010_0222a20c();     /* extern */
extern M2C_UNK func_020da8e4;
extern M2C_UNK func_020da948;

void func_020da7e8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            func_ov009_02225d88(&func_020da8e4, arg0);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x38);
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_01ffa8c4(arg0, 6);
                    return;
                case 1:                                     /* switch 2 */
                    func_01ffa8c4(arg0, 7);
                    return;
            }
            break;
        case 1:                                         /* switch 1 */
            func_ov010_0222a20c(&func_020da948, arg0);
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x38);
            switch (temp_r0_3) {                        /* switch 3; irregular */
                case 0:                                     /* switch 3 */
                    func_01ffa8c4(arg0, 2);
                    return;
                case 1:                                     /* switch 3 */
                    func_01ffa8c4(arg0, 0x11);
                    return;
            }
            break;
        case 2:                                         /* switch 1 */
            func_ov010_0222a20c(&func_020da948, arg0);
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x38);
            switch (temp_r0_4) {                        /* switch 4; irregular */
                case 0:                                     /* switch 4 */
                    func_01ffa8c4(arg0, 0xC);
                    return;
                case 1:                                     /* switch 4 */
                    func_01ffa8c4(arg0, 0xD);
                    return;
            }
            break;
    }
}
