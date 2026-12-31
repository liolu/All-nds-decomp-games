/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_0202d6b0();
void *func_0202e678();
void func_0202e734();
s32 func_0202f084();
extern s32 data_020af55c;

s32 func_0202ed4c(u8 *arg0) {
    void *r4;

    if (*(s32 *) (arg0 + 0x150) == 0) {
        r4 = func_0202d6b0(0x44, -4);
        if (r4 != 0) {
            r4 = func_0202e678();
        }
        if (r4 == 0) {
            return 0;
        }
        func_0202e734(r4);
        *(s32 *) (arg0 + 0x150) = *(s32 *) ((u8 *) r4 + 8);
    } else {
        if (func_0202f084(arg0, *(s32 *) (arg0 + 0x150)) == 0) {
            return 0;
        }
    }
    data_020af55c += 1;
    return *(s32 *) (arg0 + 0x150);
}
