#include "m2c.h"
extern struct {
    s32 a, b;
} data_022bf328;
s32 func_02138c3c(void);
s32 func_021393ac(u32 id) {
    switch (id) {
        case 0:
            return 0x22C2080;
        case 2:
            if (data_022bf328.b == 0 || (func_02138c3c() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FF82E0;
        case 4:
            return 0x027E0060;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
