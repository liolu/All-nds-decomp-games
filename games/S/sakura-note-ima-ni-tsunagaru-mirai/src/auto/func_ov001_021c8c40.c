/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov001_021c8ae8(void *arg0);
void func_ov001_021c8c40(void *arg0) {
    s32 v = *(s32 *) ((u8 *) arg0 + 0x67C);
    switch (v) {
    case 0:
        return;
    case 1:
        func_ov001_021c8ae8(arg0);
        return;
    case 6:
        return;
    }
}
