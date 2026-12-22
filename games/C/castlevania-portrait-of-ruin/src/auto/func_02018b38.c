/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca67c;

void func_02018b38(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 1:
            data_020ca67c = 4;
            return;
        case 0:
            data_020ca67c = 2;
            return;
    }
}
