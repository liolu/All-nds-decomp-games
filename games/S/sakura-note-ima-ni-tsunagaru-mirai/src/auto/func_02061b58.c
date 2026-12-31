/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02061578();
s32 func_02061dd0();
s32 func_0206f92c();
void func_0206f89c();
s32 func_02061980();
void func_02061e1c();
void func_02061808();
s32 func_02061d1c();
void func_02061b58(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r8;
    void *temp_r1;
    s32 temp_r9_2;
    u32 temp_r3;
    s32 temp_r9;
    s32 temp_r4;

    temp_r4 = arg2 * 0x68;
    temp_r9 = arg0 + 0x44 + (arg1 * 0x410);
    temp_r3 = *(s32 *) ((s8 *) temp_r9 + temp_r4);
    switch (temp_r3) {
    default:
        break;
    case 0:
        func_02061578(arg0, arg1, arg2);
        *(s32 *) ((s8 *) temp_r9 + temp_r4) = 1;
        break;
    case 1:
        if (func_02061dd0(arg0, arg1, arg2) == 0) {
            M2C_FIELD(((s8 *) (arg0 + (arg1 * 0x410)) + temp_r4), s32 *, 0xA0) = 0x14;
            *(s32 *) ((s8 *) temp_r9 + temp_r4) = 2;
        } else {
            temp_r9_2 = arg0 + 0x88 + (arg1 * 0x410);
            if (func_0206f92c(temp_r9_2 + temp_r4) == 0) {
                temp_r1 = arg0 + (arg1 * 8);
                if ((s32) *(s32 *) ((s8 *) temp_r9_2 + temp_r4) > M2C_FIELD(temp_r1, s32 *, 0x864)) {
                    func_0206f89c(temp_r9_2 + temp_r4, M2C_FIELD(temp_r1, s32 *, 0x868), M2C_FIELD(temp_r1, s32 *, 0x864), 0x1E);
                }
            }
            temp_r8 = arg0 + 0x74 + (arg1 * 0x410);
            if ((func_0206f92c(temp_r8 + temp_r4) == 0) && ((s32) *(s32 *) ((s8 *) temp_r8 + temp_r4) < 0)) {
                func_0206f89c(temp_r8 + temp_r4, M2C_FIELD(arg0, s32 *, 0x884) << 0xC, 0, 0x1E);
            }
        }
        break;
    case 2:
        temp_r1_2 = arg0 + 0xA0 + (arg1 * 0x410);
        temp_r0 = *(s32 *) ((s8 *) temp_r1_2 + temp_r4) - 1;
        *(s32 *) ((s8 *) temp_r1_2 + temp_r4) = temp_r0;
        if (temp_r0 <= 0) {
            *(s32 *) ((s8 *) temp_r9 + temp_r4) = 3;
        }
        break;
    case 3:
        if (func_02061980(arg0, arg1, arg2) == 0) {
            *(s32 *) ((s8 *) temp_r9 + temp_r4) = 4;
        }
        break;
    case 4:
        *(s32 *) ((s8 *) temp_r9 + temp_r4) = 5;
        break;
    case 5:
        func_02061e1c(arg0, arg1, arg2);
        break;
    }
    func_02061808(arg0, arg1, arg2, 0);
    func_02061d1c(arg0, arg1, arg2);
}
