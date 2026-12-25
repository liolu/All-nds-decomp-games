/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007a1c(s32 *dst, s32 src, s32 size);
void func_02095f98(void);
extern s32 *data_020e9230;
extern s32 data_020e9234;

void func_02095fb0(void) {
    s32 n;

    if (data_020e9234 != 0) {
        func_02095f98();
    }
    if (data_020e9230 == NULL) {
        return;
    }
    n = *data_020e9230;
    if (n == 0) {
        return;
    }
    func_02007a1c(data_020e9230 + 1, 0x04000400, n * 4);
    *data_020e9230 = 0;
}
