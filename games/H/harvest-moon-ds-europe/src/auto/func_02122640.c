#include "m2c.h"
extern u8 *data_021c0e20;
s32 func_02122640(s32 v) {
    if (*(s16 *) (data_021c0e20 + 0x20) != 0x137) {
        return v;
    }
    if (v >= 0) {
        return v;
    }
    switch (*(s8 *) (data_021c0e20 + 0x22)) {
        case 0:
            return (s16) (v - 2);
        case 1:
            return (s16) (v + 1);
        case 2:
            return (s16) (v + 2);
        case 3:
            return (s16) (v / 2);
    }
    return v;
}
