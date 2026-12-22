#include "m2c.h"

s32 func_02038eb0();                           /* extern */
s32 func_02039284();                        /* extern */
extern s32 data_0213d1f8;

s32 func_02038f00(void) {
    s32 sp0;

    if (data_0213d1f8 == 0) {
        return 0;
    }
    return func_02039284(sp0, func_02038eb0(&sp0));
}
