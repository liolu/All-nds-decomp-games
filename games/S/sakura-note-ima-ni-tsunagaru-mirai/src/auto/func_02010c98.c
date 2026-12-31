/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200fde8();
void func_0200fdfc();

s32 func_02010c98(s32 arg0, s32 arg1) {
    s32 r;
    s32 *slot;

    func_0200fde8();
    slot = (s32 *) (arg0 + arg1 * 4);
    r = slot[0xF];
    if (r != 0) {
        if ((u32) r < 0x02000000) {
            r = (u32) ((u8 *) arg0 + r);
        }
    } else {
        r = 0;
    }
    func_0200fdfc();
    return r;
}
