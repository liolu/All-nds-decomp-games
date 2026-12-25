/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020438e8(u8 *arg0, s32 arg1);

s32 func_020437cc(u8 *arg0, s32 arg1) {
    s32 i;
    u8 *p;
    s32 n;

    n = *(s32 *) (arg0 + 0x1EC);
    i = 0;
    if (n > 0) {
        p = arg0;
        do {
            if (arg1 == *(u16 *) (p + 0xC)) {
                func_020438e8(arg0, i);
                return 1;
            }
            i++;
            p += 0xA;
        } while (i < n);
    }
    func_020438e8(arg0, -1);
    return 0;
}
