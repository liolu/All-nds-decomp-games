/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0208fad0(u8 *);

void func_020921e4(u8 *arg0) {
    s32 *q;

    if (*(s32 *) (arg0 + 0x11C) == 0) {
        return;
    }
    q  = (s32 *) (arg0 + 0x11C);
    *q = *q - 1;
    if (*(s32 *) (arg0 + 0x11C) != 0) {
        return;
    }
    func_0208fad0(arg0);
}
