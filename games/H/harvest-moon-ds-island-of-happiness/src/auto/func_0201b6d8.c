#include "m2c.h"
extern struct {
    s32 a, b;
} data_020e975c;
s32 func_0201ae78(void);
s32 func_0201b6d8(u32 id) {
    switch (id) {
        case 0:
            return 0x21FEAC0;
        case 2:
            if (data_020e975c.b == 0 || (func_0201ae78() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x1FFAE00;
        case 4:
            return 0x27E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
