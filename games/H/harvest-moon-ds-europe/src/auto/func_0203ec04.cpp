#include "m2c.h"
struct P {
    s32 key;
    s32 val;
};
struct Str {
    s16 h;
};
extern "C" {
extern s16 func_0203ebd4(void *, s32, s32);
extern s32 func_020a87a8(s16 *);
extern P data_0214bb8c[], data_0214bc24[], data_0214bcbc[], data_0214bd54[], data_0214bdec[];
extern u8 *data_021c0e20;
extern P data_0214bb90[], data_0214bc28[], data_0214bcc0[], data_0214bd58[], data_0214bdf0[];
s32 func_0203ec04(void *a, s32 key) {
    u32 i;
    s32 m = data_021c0e20[0x8e60];
    if (m == 2) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_0214bb8c[i].key) {
                return data_0214bb90[i].key;
            }
        }
    } else if (m == 3) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_0214bc24[i].key) {
                return data_0214bc28[i].key;
            }
        }
    } else if (m == 4) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_0214bcbc[i].key) {
                return data_0214bcc0[i].key;
            }
        }
    } else if (m == 5) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_0214bd54[i].key) {
                return data_0214bd58[i].key;
            }
        }
    } else if (m == 1) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_0214bdec[i].key) {
                return data_0214bdf0[i].key;
            }
        }
    }
    s16 id = func_0203ebd4(a, key, 0);
    return func_020a87a8(&id);
}
}
