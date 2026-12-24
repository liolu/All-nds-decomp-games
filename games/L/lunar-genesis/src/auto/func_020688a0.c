/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_02138398;
extern s32 data_021383ac;

void func_020688a0(s32 arg0) {
    if (data_02138398 != arg0) {
        data_02138398 = arg0;
        data_021383ac = 0;
    }
}
