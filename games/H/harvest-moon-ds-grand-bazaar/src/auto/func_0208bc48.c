#include "m2c.h"

s32 func_0208a35c();                                /* extern */
s32 func_020f7b10();                              /* extern */
extern u8 data_0216507c;

s32 func_0208bc48(s32 arg0) {
    switch (data_0216507c) {                        /* irregular */
        case 1:
            return func_020f7b10((u8) (arg0 + 1));
        case 2:
            return func_0208a35c();
        default:
        case 0:
            return 0;
    }
}
