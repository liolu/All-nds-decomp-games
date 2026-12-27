#include "m2c.h"
extern struct {
    s32 a, b;
} data_022d0a9c;
s32 func_0212c860(void);
s32 func_0212cec4(u32 id) {
    switch (id) {
        case 0:
            return 0x22D3D20;
        case 2:
            if (data_022d0a9c.b == 0 || (func_0212c860() & 3) == 1) {
                return 0;
            }
            return 0x023E0000;
        case 3:
            return 0x01FF82E0;
        case 4:
            return 0x27E0080;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
    }
    return 0;
}
