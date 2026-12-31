/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0207de40(void *p, s32 flag);
s32 func_0207ddec(void *p, s32 flag);
s32 func_0206f92c(void *p);
void func_0206f8cc(void *p);
void func_0207de24(void *p);
s32 func_0202ec50(void *p, s32 a, s32 b);
extern s32 data_020b0580;
extern s32 data_021c28d8;

s32 func_0207de9c(void *arg0) {
    s32 temp;

    if (*(s32 *) ((u8 *) &data_021c28d8 + 0x7C) == 0) {
        func_0207de40(arg0, 0);
        return 1;
    }
    func_0207de40(arg0, 1);
    if (func_0207ddec(arg0, 0) == 1) {
        if (func_0206f92c((u8 *) arg0 + 0x30) == 1) {
            func_0206f8cc((u8 *) arg0 + 0x30);
            func_0207de24(arg0);
            goto done;
        }
        temp = *(s32 *) ((u8 *) arg0 + 0x58);
        if (temp >= 0) {
            func_0202ec50(&data_020b0580, 0, temp);
            *(s32 *) ((u8 *) arg0 + 0x58) = -1;
        }
        temp = *(s32 *) ((u8 *) arg0 + 0x4C) - 1;
        *(s32 *) ((u8 *) arg0 + 0x4C) = temp;
        if (temp <= 0) {
            return 0;
        }
    done:
        return 1;
    }
    return 0;
}
