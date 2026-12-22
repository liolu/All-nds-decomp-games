/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0210c208;
extern s32 data_0210c24c;
extern s32 data_0210c258;

s32 func_02015c28(void) {
    switch (data_0210c24c) {                        /* irregular */
        case 3:
            return data_0210c208;
        case 4:
            return data_0210c258;
        default:
            return 0;
    }
}
