/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0205f6c8();

void func_020628e8(void *arg0) {
    s32 i;
    s32 cnt;

    for (i = 0; i < 2; i++) {
        cnt = *(s32 *) ((u8 *) arg0 + i * 4 + 0x8C8);
        if (cnt > 0) {
            cnt -= 1;
            *(s32 *) ((u8 *) arg0 + i * 4 + 0x8C8) = cnt;
            if (cnt <= 0) {
                switch (i) {
                case 0:
                    func_0205f6c8(arg0, 5);
                    break;
                case 1:
                    break;
                }
            }
        }
    }
}
