/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02027370(void ***arg0, s32 arg1, s32 arg2, s32 arg3) {

    if ((*arg0) != 0) {
        return M2C_FIELD(*(*arg0), s32(**)(), 16)((*arg0), arg1, arg2, arg3);
    }
    return 0;
}
