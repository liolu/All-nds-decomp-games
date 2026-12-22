/* compiler: 1.2/base */
#include "m2c.h"

void func_02068c4c(s32 arg0, s32 arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return;
        case 1:
            *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | arg1;
            return;
        case 2:
            *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & 0xFFCFFFEF) | arg1;
            return;
    }
}
