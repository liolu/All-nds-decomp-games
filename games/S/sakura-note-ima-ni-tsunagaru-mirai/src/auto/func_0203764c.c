/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020372d8(void *, s16 *, s16 *, s16 *, s16 *, s16 *);
s16 *func_01ffeb88(void *, s32, s32);
s16 *func_0203634c(void *, s32, void *, s32);
extern u8 data_020af480[];
extern u8 data_021ba59c[];

s16 *func_0203764c(u8 *ctx, s16 *src, s16 *name, s16 *arg3, s16 *arg4, s16 *arg5) {
    s16 *out;
    s32 i;
    s32 n;
    s32 j;

    out = func_01ffeb88(data_020af480, func_020372d8(ctx, src, name, arg3, arg4, arg5) * 2, 4);
    i = 0;
    n = 0;
    for (; src[i] != -3; i++) {
        s32 c = src[i];

        switch (c) {
        case -10:
            out[n++] = c;
            if (name != 0) {
                for (j = 0; name[j] != -3; j++) {
                    out[n] = name[j];
                    n++;
                }
                out[n++] = -35;
            }
            break;
        case -11:
            out[n++] = c;
            if (arg3 != 0) {
                for (j = 0; arg3[j] != -3; j++) {
                    out[n] = arg3[j];
                    n++;
                }
                out[n++] = -35;
            }
            break;
        case -14:
            out[n++] = c;
            if (arg4 != 0) {
                for (j = 0; arg4[j] != -3; j++) {
                    out[n] = arg4[j];
                    n++;
                }
                out[n++] = -35;
            }
            break;
        case -13:
            if (arg5 != 0) {
                for (j = 0; arg5[j] != -3; j++) {
                    out[n] = arg5[j];
                    n++;
                }
                out[n++] = -35;
            }
            break;
        case -19:
        case -18:
        case -17:
        case -16:
        case -15: {
            s32 id = c - 15;
            s16 *s;
            s32 k;

            if (id < 0) {
                id = -15 - c;
            }
            s = func_0203634c(data_021ba59c, id, ctx + 0x1B4, 0);
            for (k = 0; s[k] != -3; k++) {
                out[n++] = s[k];
            }
            out[n++] = -35;
            break;
        }
        case -30:
            break;
        case -35:
        case -34:
        case -33:
        case -32:
        case -31:
        case -29:
        case -28:
        case -27:
        case -26:
        case -25:
        case -24:
        case -23:
        case -22:
        case -21:
        case -20:
        case -12:
        case -9:
        case -8:
        case -7:
        case -6:
        case -5:
        case -4:
        case -3:
        case -2:
        case -1:
        default:
            out[n++] = c;
            break;
        }
    }
    out[n] = -3;
    return out;
}
