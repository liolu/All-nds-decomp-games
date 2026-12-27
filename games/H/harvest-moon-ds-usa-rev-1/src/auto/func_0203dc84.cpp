#include "m2c.h"
struct P {
    s32 key;
    s32 val;
};
struct Str {
    s16 h;
};
extern "C" {
extern s16 func_0203dc54(void *, s32, s32);
extern s32 func_020b3684(s16 *);
extern P data_021566b0[], data_02156748[], data_021567e0[], data_02156878[], data_02156910[];
extern u8 *data_021cba20;
extern P data_021566b4[], data_0215674c[], data_021567e4[], data_0215687c[], data_02156914[];
s32 func_0203dc84(void *a, s32 key) {
    u32 i;
    s32 m = data_021cba20[0x8e60];
    if (m == 2) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_021566b0[i].key) {
                return data_021566b4[i].key;
            }
        }
    } else if (m == 3) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02156748[i].key) {
                return data_0215674c[i].key;
            }
        }
    } else if (m == 4) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_021567e0[i].key) {
                return data_021567e4[i].key;
            }
        }
    } else if (m == 5) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02156878[i].key) {
                return data_0215687c[i].key;
            }
        }
    } else if (m == 1) {
        for (i = 0; i < 0x13; i++) {
            if (key == data_02156910[i].key) {
                return data_02156914[i].key;
            }
        }
    }
    s16 id = func_0203dc54(a, key, 0);
    return func_020b3684(&id);
}
}
