#include "m2c.h"
extern struct {
    s32 a, b;
} data_02076bf8;
s32 func_020427c4(void);
s32 func_02042fa8(u32 id) {
    switch (id) {
        case 0:
            return 0x20804C0;
        case 2:
            if (data_02076bf8.b == 0 || (func_020427c4() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x1FF85C0;
        case 4:
            return 0x27E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
