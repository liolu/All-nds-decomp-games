/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02154120;

extern s16 data_02127084[];
extern s16 data_02127284[];
extern s16 data_02127484[];
extern s16 data_02127684[];
void func_020ea0ac(void);

s32 func_020e9f4c(const s8 *str, s32 len, s16 *a, s16 *b, s16 *c) {
    s16 x;
    s16 y;
    s16 z;
    s32 i;

    if (data_02154120 == 0) {
        func_020ea0ac();
    }
    *a = 0;
    *b = 0;
    *c = 0;
    if (str == 0 && len <= 0) {
        return 0;
    }
    x = data_02127284[0];
    for (i = 0; i < len; i++) {
        x = data_02127084[(x * data_02127084[str[i] + 0x80]) % 0x400];
    }
    y = data_02127484[0];
    for (i = 0; i < len; i++) {
        y = data_02127084[(y * data_02127084[str[i] + 0x80]) % 0x400];
    }
    z = data_02127684[0];
    for (i = 0; i < len; i++) {
        z = data_02127084[(z * data_02127084[str[i] + 0x80]) % 0x400];
    }
    *a = x;
    *b = y;
    *c = z;
    return 0;
}
