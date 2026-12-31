/* compiler: 2.0/sp2p2 */
#include "m2c.h"
s16 *func_01ffeb88(void *a, s32 b, s32 c);
extern M2C_UNK data_020af480;
typedef struct { u8 _a[0x230]; s32 n; } Obj;

s16 *func_02037538(Obj *o, s32 value, s32 len, s32 zero) {
    s32 pow;
    s32 k;
    s32 i;
    s16 *out;

    o->n = len;
    if (value < 0) value = -value;
    pow = 1;
    k = 0;
    out = func_01ffeb88(&data_020af480, (len + 1) * 2, 4);
    if (len < 1) return 0;
    for (i = 0; i < len - 1; i++) pow *= 10;
    if (zero == 0 && value == 0) {
        out[0] = 0xF0;
        out[1] = -3;
    } else {
        for (i = 0; i < len; i++) {
            out[k] = value / pow + 0xF0;
            value %= pow;
            pow /= 10;
            if (out[k] != 0xF0 || zero != 0) {
                zero = 1;
                k++;
            }
        }
        out[k] = -3;
    }
    return out;
}
