#include "m2c.h"

s32 func_02033340();                                /* extern */
s32 func_02089d0c();                                /* extern */
extern u8 data_0216507c;

s32 func_0208bbcc(void) {
    switch (data_0216507c) {                        /* irregular */
        case 1:
            return func_02033340();
        case 2:
            return func_02089d0c();
        default:
        case 0:
            return 0;
    }
}
