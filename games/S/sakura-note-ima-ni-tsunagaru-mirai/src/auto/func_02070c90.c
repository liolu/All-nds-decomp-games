/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020a3fac[];

s32 func_0202d42c();
void func_02070de8();
void func_02075e78();

void func_02070c90(void *arg0, s32 arg1) {
    u8 *p = (u8 *) arg0;
    s32 out;
    s32 id;

    if (*(s32 *) (p + 0x2f0) == 0) {
        switch (arg1) {
        case 1:
            id = 0x9b6;
            break;
        case 2:
            id = 0x9b7;
            break;
        case 3:
            id = 0x9b8;
            break;
        default:
            id = 0x9b5;
            break;
        }
        *(s32 *) (p + 0x2f0) = func_0202d42c(id, &out);
        *(s32 *) (p + 0x2f4) = (u32) out / 24;
    }
    func_02070de8(arg0, arg1);
    func_02075e78(arg0, data_020a3fac + arg1 * 0xb0);
}
