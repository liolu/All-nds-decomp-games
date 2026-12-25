/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020081ec(void);
void func_020081d8(void);

s32 func_02008bdc(u8 *arg0, s32 arg1) {
    u32 v;

    func_020081ec();
    v = *(u32 *) (arg0 + arg1 * 4 + 0x3C);
    if (v != 0) {
        if (v < 0x02000000U) {
            v = (u32) (arg0 + v);
        }
    } else {
        v = 0;
    }
    func_020081d8();
    return (s32) v;
}
