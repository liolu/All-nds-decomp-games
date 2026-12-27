#include "m2c.h"
extern struct {
    s32 a, b;
} data_02101298;
s32 func_0202bec0(void);
s32 func_0202c66c(u32 id) {
    switch (id) {
        case 0:
            return 0x2104380;
        case 2:
            if (data_02101298.b == 0 || (func_0202bec0() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x1FF8320;
        case 4:
            return 0x27E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
