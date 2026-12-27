#include "m2c.h"
extern struct {
    s32 a, b;
} data_020d029c;
s32 func_02017198(void);
s32 func_02017824(u32 id) {
    switch (id) {
        case 0:
            return 0x2229200;
        case 2:
            if (data_020d029c.b == 0 || (func_02017198() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x1FF9820;
        case 4:
            return 0x27E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
