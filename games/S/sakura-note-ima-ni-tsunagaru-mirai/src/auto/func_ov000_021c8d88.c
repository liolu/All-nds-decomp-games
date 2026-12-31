/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202ec9c(void *a, s32 b, s32 c, s32 d, s32 e);
void func_ov000_021c35b8(void *a, s32 b, s32 c, s32 d);
extern M2C_UNK data_020b0580;

void func_ov000_021c8d88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 st;

    st = *(s32 *) ((u8 *) arg0 + 0x9C0);
    switch (st) {
    default:
        func_0202ec9c(&data_020b0580, 0xE, 3, 0x7F, 0);
        break;
    case 1:
        func_0202ec9c(&data_020b0580, 0x10, 3, 0x7F, 0);
        break;
    case 2:
        func_0202ec9c(&data_020b0580, 0xF, 3, 0x7F, 0);
        break;
    }
    func_ov000_021c35b8(arg0, arg1, arg2, arg3);
}
