/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u32 data_020d8238[];
void func_0200ce58(short arg0) {
    void (*fn)(s32, s32);
    s32 arg;
    fn  = (void (*)(s32, s32)) data_020d8238[1];
    arg = data_020d8238[2];
    if (data_020d8238[0] != 0) {
        data_020d8238[0] = 0;
    }
    if (fn == 0) {
        return;
    }
    data_020d8238[1] = 0;
    fn(arg0, arg);
}
