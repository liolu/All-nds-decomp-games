#include "m2c.h"

void func_02094f20();
void func_020a5b28(u32 arg0) {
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
            func_02094f20(arg0 & 3);
            break;
    }
}
