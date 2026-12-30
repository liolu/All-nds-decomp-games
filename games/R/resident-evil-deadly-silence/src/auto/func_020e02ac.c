/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern volatile s32 data_0214f490; // volatile: reloaded after the store like svm_init_level; the plain counters of this
                                   // library are not (func_020ded2c)
extern s32 data_0214f494[86];

void func_020e02ac(void) {
    data_0214f490--;
    if (data_0214f490 != 0) {
        return;
    }
    __builtin__clear(data_0214f494, sizeof(data_0214f494));
}
