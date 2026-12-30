#include "m2c.h"

u32 DWCi_AC_GetApTypeFromIndex(u32 index) {
    if (index > 2) {
        return (u8) (index - 3);
    }
    return index;
}
