/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_021c0648[];

void func_0205f68c();
void func_0205f6c8();
void func_0205c800();
s32 func_020443f4();

void func_02065df4(void *arg0) {
    u8 *p = (u8 *) arg0;

    switch (*(s32 *) (p + 0x67c)) {
    case 1:
        func_0205f68c(arg0, 0x10);
        *(s32 *) (p + 0x670) = 0x17;
        if (*(s32 *) (p + 0x734) != 0) {
            *(s32 *) (p + 0x67c) = 3;
        } else {
            *(s32 *) (p + 0x67c) = 5;
        }
        break;
    case 3:
        if (func_020443f4(data_021c0648, *(s32 *) (p + 0x734)) == 0) {
            *(s32 *) (p + 0x67c) = 5;
        }
        break;
    case 5:
        *(s32 *) (p + 0x734) = 0;
        func_0205c800(arg0, *(s32 *) (p + 0x670));
        break;
    case 6:
        func_0205f6c8(arg0, 0x10);
        break;
    }
}
