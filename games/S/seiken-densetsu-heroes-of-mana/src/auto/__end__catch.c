#include "m2c.h"

void __end__catch(void *catchInfo) {
    s32 (*dtor)(s32, s32);
    s32 location;

    location = M2C_FIELD(catchInfo, s32 *, 0);
    if (location != 0) {
        dtor = M2C_FIELD(catchInfo, s32(**)(s32, s32), 8);
        if (dtor != NULL) {
            dtor(location, -1);
        }
    }
}
