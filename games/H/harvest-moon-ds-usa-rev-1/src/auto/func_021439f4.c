#include "m2c.h"
extern struct {
    s32 a, b;
} data_022c9f28;
s32 func_02143284(void);
s32 func_021439f4(u32 id) {
    switch (id) {
        case 0:
            return 0x22CCC80;
        case 2:
            if (data_022c9f28.b == 0 || (func_02143284() & 3) == 1) {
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
