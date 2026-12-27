#include "m2c.h"
extern struct {
    s32 a, b;
} data_02279f7c;
s32 func_020c58e8(void);
s32 func_020c6148(u32 id) {
    switch (id) {
        case 0:
            return 0x2285980;
        case 2:
            if (data_02279f7c.b == 0 || (func_020c58e8() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x1FFF2E0;
        case 4:
            return 0x27E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
