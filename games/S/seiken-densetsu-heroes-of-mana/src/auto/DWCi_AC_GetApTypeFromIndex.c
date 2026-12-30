#include "m2c.h"

u32 DWCi_AC_GetApTypeFromIndex(u32 arg0) {
    if (arg0 > 2) {
        return (u8) (arg0 - 3);
    }
    return arg0;
}
