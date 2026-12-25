#include "m2c.h"

void func_02094ed4();
void func_020a5aec(u32 arg0) {
    switch (arg0) {
        case 0:
        case 6:
        case 7:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_02094ed4(arg0 & 3);
            break;
    }
}
