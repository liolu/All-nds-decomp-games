/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009640();                    /* extern */
M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020544e8();                            /* extern */

void func_ov113_022357c4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;

    func_020544e8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x708);
    if (temp_r0 != 0) {
        func_02009640(temp_r0, arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x6EC);
    if (temp_r0_2 != 0) {
        func_0200c420(temp_r0_2, arg1);
        func_0200c384(M2C_FIELD(arg0, s32 *, 0x6EC), arg1);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x6FC);
    if (temp_r0_3 != 0) {
        func_0200c420(temp_r0_3, arg1);
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x700);
    if (temp_r0_4 != 0) {
        func_0200c420(temp_r0_4, arg1);
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x70C), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x710), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x714), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x718), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x71C), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x720), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x724), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x728), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x72C), 0);
    if (arg1 != 0) {
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x90);
        switch (temp_r0_5) {                        /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x710), 1);
                break;
            case 1:                                     /* switch 1 */
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x714), 1);
                break;
            case 2:                                     /* switch 1 */
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x70C), 1);
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x718), 1);
                temp_r1 = M2C_FIELD(arg0, s32 *, 0x698);
                switch (temp_r1) {                      /* switch 2; irregular */
                    case 0:                                 /* switch 2 */
                        func_0200c420(M2C_FIELD(arg0, s32 *, 0x720), 1);
                        break;
                    case 1:                                 /* switch 2 */
                        func_0200c420(M2C_FIELD(arg0, s32 *, 0x724), 1);
                        break;
                    case 2:                                 /* switch 2 */
                        func_0200c420(M2C_FIELD(arg0, s32 *, 0x71C), 1);
                        break;
                }
                if (M2C_FIELD(arg0, u8 *, 0x695) == 0) {
                    func_0200c420(M2C_FIELD(arg0, s32 *, 0x728), 1);
                } else {
                    func_0200c420(M2C_FIELD(arg0, s32 *, 0x72C), 1);
                }
                break;
        }
    }
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F0), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F4), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F8), 0);
}
