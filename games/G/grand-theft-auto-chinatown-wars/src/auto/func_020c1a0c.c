/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021de220;

void func_020c1a0c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            data_021de220 = 0;
            return;
        case 1:
            data_021de220 = 1;
            return;
        case 2:
            data_021de220 = 4;
            return;
    }
}
